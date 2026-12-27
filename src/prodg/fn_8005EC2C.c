#include "common.h"

typedef struct { u8 pad0[0x2A]; u16 unk2A; } Model5EC2C;
typedef struct { u8 pad0[0x20]; u16 flags; u8 pad22[0xB6]; Model5EC2C *model; } Obj5EC2C;
typedef struct { u8 pad0[0xC]; s32 unkC; } Info5EC2C;
typedef struct { Obj5EC2C *obj; f32 radiusSq; f32 pos[4]; } Entry5EC2C;
typedef struct { u8 pad0[0x274]; u32 count; Entry5EC2C *entries; } Grid5EC2C;
extern u32 lbl_8026A434;
extern Obj5EC2C **lbl_8026A430;
extern f32 fn_80185FA8(f32 *, f32 *);
extern Info5EC2C *fn_8015FC90(Model5EC2C *, s32);
extern void fn_80169E14(void);
extern Obj5EC2C **fn_80169B28(Obj5EC2C **, s32, s32, s32);
extern void fn_80169E54(void);

static inline void add5EC2C(u32 *count, Obj5EC2C **obj) {
    if (!(lbl_8026A434 & 0x1F)) {
        fn_80169E14();
        lbl_8026A430 = fn_80169B28(lbl_8026A430, (lbl_8026A434 + 0x20) * 4, 1, 0);
        fn_80169E54();
    }
    lbl_8026A430[(*count)++] = *obj;
}

void fn_8005EC2C(Grid5EC2C *grid, f32 *pos, f32 radius) {
    u32 i;

    for (i = 0; i < grid->count; i++) {
        u32 *count = &lbl_8026A434;
        Entry5EC2C *e = &grid->entries[i];
        if (!(e->obj->flags & 1)) {
            f32 range = radius * radius + e->radiusSq;
            if (fn_80185FA8(pos, e->pos) < range) {
                Obj5EC2C *obj = e->obj;
                Info5EC2C *info = fn_8015FC90(obj->model, 0);
                if (info != 0) {
                    if (info->unkC != 0) {
                        add5EC2C(count, &e->obj);
                    }
                    obj->model->unk2A--;
                }
            }
        }
    }
}
