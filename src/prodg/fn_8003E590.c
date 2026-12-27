#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4_8003E590;
typedef struct { char pad0[0x30]; Vec4_8003E590 pos; } Mtx_8003E590;
typedef struct { s32 state; char pad4[0x340]; s32 sound; char pad348[0x10]; f32 time; } State_8003E590;
typedef struct { char pad0[0x2C]; void *model; char pad30[0xD0]; State_8003E590 *state; } Obj_8003E590;
typedef struct { char pad0[0x13]; u8 type; } Level_8003E590;
typedef struct { char pad0[0x48]; char pos[0xC]; char box[4]; } Trigger_8003E590;

extern Obj_8003E590 *lbl_8026BE9C;
extern f32 lbl_8026BE94;
extern s32 lbl_8026A3EC;
extern Level_8003E590 *lbl_8026B92C;
extern void (*lbl_8026B914)(void);
extern u32 lbl_8026B920;
extern s32 lbl_8026B928;
extern Trigger_8003E590 *lbl_801F1D38[];
extern Vec4_8003E590 lbl_801F1D88;

extern void fn_8003C828(s32);
extern void fn_8003DE8C(Level_8003E590 *, Vec4_8003E590 *);
extern void fn_8003E034(void);
extern void fn_80128E50(s32);
extern void fn_80130344(const char *, f32);
extern s32 fn_801303CC(void);
extern s32 fn_80162074(Vec4_8003E590 *, Vec4_8003E590 *, void *, Vec4_8003E590 *);
extern void fn_801700B4(void *, Mtx_8003E590 **);
extern void fn_80185E34(Vec4_8003E590 *, Vec4_8003E590 *, void *);
extern f32 fn_80185FA8(Vec4_8003E590 *, Vec4_8003E590 *);

static inline void set_8003E590(Vec4_8003E590 *d, f32 x, f32 y, f32 z) {
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void copy_8003E590(Vec4_8003E590 *d, const Vec4_8003E590 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

void fn_8003E590(void) {
    State_8003E590 *state = lbl_8026BE9C->state;

    if (state->state == 0x47) {
        if (state->time < lbl_8026BE94) {
            fn_80128E50(state->sound);
            fn_8003E034();
        }
    } else {
        if (lbl_8026A3EC) {
            if (fn_801303CC() == 2) {
                Vec4_8003E590 pos;

                if (lbl_8026B92C->type == 0x2A) {
                    set_8003E590(&pos, 0.0f, 0.0f, 0.0f);
                } else {
                    set_8003E590(&pos, 0.0f, 0.0f, 100.0f);
                }
                if (lbl_8026B914) {
                    lbl_8026B914();
                }
                fn_8003DE8C(lbl_8026B92C, &pos);
                lbl_8026B914 = 0;
                fn_8003C828(0);
                fn_80130344("curtain", 1.0f);
                lbl_8026A3EC = 0;
            }
        } else {
            Mtx_8003E590 *mtx;

            fn_801700B4(lbl_8026BE9C->model, &mtx);
            if (lbl_8026B928) {
                lbl_8026B928 = 0;
            } else if (fn_80185FA8(&lbl_801F1D88, &mtx->pos) > 1.0f) {
                u32 i;

                for (i = 0; i < lbl_8026B920; i++) {
                    Trigger_8003E590 *trigger = lbl_801F1D38[i];
                    Vec4_8003E590 from, to, hit;

                    fn_80185E34(&from, &lbl_801F1D88, trigger->pos);
                    fn_80185E34(&to, &mtx->pos, trigger->pos);
                    if (fn_80162074(&from, &to, trigger->box, &hit)) {
                        state->state = 0x46;
                        lbl_8026B928 = 1;
                        break;
                    }
                }
            }
            copy_8003E590(&lbl_801F1D88, &mtx->pos);
        }
    }
}
