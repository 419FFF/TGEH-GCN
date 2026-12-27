#include "common.h"

typedef struct {
    f32 m[12];
    f32 pos[4];
} Xform8010DC68;

extern void fn_8016FB30(s32, void *, int);
extern void fn_80185D18(f32 *, f32 *);
extern void fn_80185DC8(f32 *, f32 *);
extern void fn_80186980(f32 *);
extern void fn_80186A68(f32 *, f32 *, f32 *);
extern void fn_80186B1C(f32 *, f32 *);
extern void fn_801878C8(f32 *, f32, f32, f32);
extern u8 *lbl_80225EC4[];
extern f32 lbl_8026AB5C;
extern f32 lbl_8026AB60;
extern f32 lbl_8026AB64;
extern s32 lbl_8026C4C8;
extern f32 lbl_8026C4CC;

void fn_8010DC68(void) {
    Xform8010DC68 world;
    Xform8010DC68 local;
    Xform8010DC68 tilt;
    f32 v[4];
    f32 angle;

    angle = lbl_8026C4CC * 6.2831855f * 0.5f;
    if (lbl_8026C4C8 == 2) {
        angle += 3.1415927f;
    }
    fn_80186980(world.m);
    fn_801878C8(world.m, angle, 0.0f, 0.0f);
    v[0] = 0.0f;
    v[1] = lbl_8026AB5C;
    v[2] = lbl_8026AB60;
    fn_80186980(local.m);
    fn_80185DC8(local.pos, v);
    fn_80186B1C(local.m, world.m);
    fn_80185D18(local.pos, v);
    v[1] = lbl_8026AB64;
    v[2] = 0.0f;
    angle = 1.5707964f;
    fn_80186980(tilt.m);
    fn_801878C8(tilt.m, angle, 0.0f, 0.0f);
    fn_80185DC8(local.pos, v);
    fn_80186A68(world.m, local.m, tilt.m);
    fn_80185D18(world.pos, v);
    fn_8016FB30(*(s32 *)(lbl_80225EC4[0] + 0x2C), world.m, 0);
}
