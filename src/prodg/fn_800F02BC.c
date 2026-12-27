#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_800F02BC;
typedef struct { char pad0[0x2C]; s32 obj; } Sub_800F02BC;
typedef struct { char pad0[0x10]; s32 obj; char pad14[0xAB0]; Sub_800F02BC *sub; char padAC8[0x40]; f32 vx, vy, vz; } Glob_800F02BC;
extern Glob_800F02BC lbl_8021CAB4;
extern void fn_8016FFF0(s32, Mtx_800F02BC *);
extern void fn_8016FB30(s32, Mtx_800F02BC *, s32);

s32 fn_800F02BC(void) {
    Mtx_800F02BC a;
    Mtx_800F02BC b;

    fn_8016FFF0(lbl_8021CAB4.obj, &a);
    a.m[3][1] -= 500.0f;
    lbl_8021CAB4.vx *= 0.85f;
    lbl_8021CAB4.vy += -3.0f;
    lbl_8021CAB4.vz *= 0.85f;
    fn_8016FFF0(lbl_8021CAB4.sub->obj, &b);
    b.m[3][0] += lbl_8021CAB4.vx;
    b.m[3][1] += lbl_8021CAB4.vy;
    b.m[3][2] += lbl_8021CAB4.vz;
    fn_8016FB30(lbl_8021CAB4.sub->obj, &b, 0);
    return b.m[3][1] < a.m[3][1];
}
