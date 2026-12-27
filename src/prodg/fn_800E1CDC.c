#include "common.h"

typedef struct { f32 x, y, z, w; } Vec800E1CDC;
typedef struct { f32 m[4][4]; } Mtx800E1CDC;
typedef struct { char pad[0x2C]; void *model; } Obj800E1CDC;
typedef struct {
    char pad[0x75C];
    Obj800E1CDC *obj;
    f32 time;
    s32 first;
} State800E1CDC;

extern State800E1CDC lbl_802182BC;
extern Mtx800E1CDC lbl_8021827C;
extern f32 lbl_8026A710;
extern void fn_80187210(Vec800E1CDC *, Mtx800E1CDC *);
extern void fn_80186980(Mtx800E1CDC *);
extern void fn_80187790(Mtx800E1CDC *, f32);
extern void fn_80186A68(Mtx800E1CDC *, Mtx800E1CDC *, Mtx800E1CDC *);
extern void fn_8016FB30(void *, Mtx800E1CDC *, s32);
extern void fn_800AED80(Obj800E1CDC *);
extern void fn_8016FEC0(void *);
extern void fn_800930C0(void *, s32, f32);
extern void fn_800AEEA8(Obj800E1CDC *);
extern f32 fn_80185B2C(void);
extern void *fn_80129604(Obj800E1CDC *, const char *);
extern void fn_80128CEC(void *, s32);

#define VECSETSCALE800E1CDC(v, a, b, c, d) \
    {                                      \
        f32 x_ = (a);                      \
        f32 y_ = (b);                      \
        f32 z_ = (c);                      \
        f32 s_ = (d);                      \
        (v).x = x_ * s_;                   \
        (v).y = y_ * s_;                   \
        (v).z = z_ * s_;                   \
    }

void fn_800E1CDC(void)
{
    f32 time = lbl_802182BC.time;

    if (time != 0.0f) {
        Vec800E1CDC pos;
        Mtx800E1CDC mat;
        Mtx800E1CDC rot;
        Mtx800E1CDC res;
        f32 t;
        /* Never used. The original's constant pool has an otherwise unexplained 1.0f here and its
           scheduling shows a removed branch, so a clamp like this existed; its exact form is a guess. */
        f32 fade;

        time += lbl_8026A710;
        lbl_802182BC.time = time;
        fade = 1.0f - time * time;
        if (fade > 1.0f)
            fade = 1.0f;
        t = -((time - 1.5f) / 1.5f);
        VECSETSCALE800E1CDC(pos, t * 600.0f, 100.0f, 700.0f, 0.25f);
        mat = lbl_8021827C;
        fn_80187210(&pos, &mat);
        fn_80186980(&rot);
        fn_80187790(&rot, 1.5707964f);
        fn_80186A68(&res, &rot, &mat);
        res.m[3][0] = pos.x;
        res.m[3][1] = pos.y;
        res.m[3][2] = pos.z;
        fn_8016FB30(lbl_802182BC.obj->model, &res, 0);
        if (lbl_802182BC.first) {
            fn_800AED80(lbl_802182BC.obj);
            fn_8016FEC0(lbl_802182BC.obj->model);
            fn_800930C0(lbl_802182BC.obj->model, 1, 1.0f);
            lbl_802182BC.first = 0;
        }
        if (lbl_802182BC.time > 3.0f) {
            lbl_802182BC.time = 0.0f;
            fn_800AEEA8(lbl_802182BC.obj);
        }
    } else if (fn_80185B2C() < 0.01f) {
        lbl_802182BC.first = 1;
        lbl_802182BC.time = 0.001f;
        fn_80128CEC(fn_80129604(lbl_802182BC.obj, "SFX_Cackle"), 0);
    }
}
