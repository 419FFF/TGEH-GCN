#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_800E88FC;
typedef struct { f32 x, y, z, w; } V4_800E88FC;
typedef struct { char pad0[0x2C]; s32 unk2C; char pad30[0x10]; f32 pos[3]; } Obj_800E88FC;
extern s32 lbl_8021A8D0[];
extern void fn_8016FFF0(s32, Mtx_800E88FC *);
extern void fn_80186174(V4_800E88FC *);
extern void fn_80187210(V4_800E88FC *, Mtx_800E88FC *);
extern void fn_80069614(Mtx_800E88FC *, V4_800E88FC *, V4_800E88FC *);
extern void fn_8016FB30(s32, Mtx_800E88FC *, s32);
extern void fn_800056D4(Obj_800E88FC *, s32);

static inline void set_800E88FC(V4_800E88FC *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

static inline void copy_800E88FC(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void fn_800E88FC(Obj_800E88FC *obj) {
    Mtx_800E88FC mtx;
    V4_800E88FC axis;
    V4_800E88FC pos;

    fn_8016FFF0(obj->unk2C, &mtx);
    set_800E88FC(&axis, 1.0f, 1.0f, 0.0f, 0.15f);
    fn_80186174(&axis);
    copy_800E88FC(&pos.x, obj->pos);
    fn_80187210(&pos, &mtx);
    fn_80069614(&mtx, &axis, &pos);
    fn_8016FB30(obj->unk2C, &mtx, 0);
    if (lbl_8021A8D0[0] != 0) {
        fn_800056D4(obj, 0);
    }
}
