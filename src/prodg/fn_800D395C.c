#include "common.h"

void fn_800D395C(void *obj, void *arg) {
    extern void fn_8017060C(void *, f32 *, f32 *);
    extern f32 fn_8018597C(f32, f32);
    extern void fn_80186980(void *);
    extern void fn_80187790(void *, f32);
    extern void fn_8016FB30(void *, void *, s32);
    f32 dir[4];
    f32 pos[4];
    f32 mtx[16];
    f32 *m = mtx;
    f32 angle;
    fn_8017060C((u8 *)arg + 4, pos, dir);
    angle = fn_8018597C(dir[0], dir[2]);
    fn_80186980(m);
    fn_80187790(m, angle);
    mtx[12] = pos[0];
    mtx[13] = pos[1];
    mtx[14] = pos[2];
    fn_8016FB30(*(void **)((u8 *)obj + 0x2C), m, 1);
}
