#include "common.h"

typedef struct DebrisObj { u8 pad0[0x2c]; void *node; } DebrisObj;
typedef struct Debris {
    DebrisObj *obj;
    s32 active;
    s32 unk8;
    f32 x, y, z;
    f32 vx, vy, vz;
    u8 pad24[0xc];
} Debris;
typedef struct DebrisState {
    u8 pad0[0x60];
    f32 floor;
    u8 pad64[0x27c - 0x64];
    Debris debris[16];
} DebrisState;
extern DebrisState lbl_80217090;
extern f32 lbl_8026A710;
extern void fn_80170440(void *, s32);
extern void fn_80186980(f32 (*)[4]);
extern void fn_801878C8(f32 (*)[4], f32, f32, f32);
extern void fn_801873BC(f32 (*)[4], f32);
extern void fn_8016FB30(void *, f32 (*)[4], s32);

void fn_800DC350(void) {
    f32 mtx[4][4];
    s32 i;

    for (i = 0; i < 16; i++) {
        if (lbl_80217090.debris[i].active) {
            lbl_80217090.debris[i].x += lbl_80217090.debris[i].vx * lbl_8026A710;
            lbl_80217090.debris[i].y += lbl_80217090.debris[i].vy * lbl_8026A710;
            lbl_80217090.debris[i].z += lbl_80217090.debris[i].vz * lbl_8026A710;
            if (lbl_80217090.debris[i].z < lbl_80217090.floor - 1000.0f) {
                lbl_80217090.debris[i].active = 0;
                fn_80170440(lbl_80217090.debris[i].obj->node, 0);
            } else {
                fn_80186980(mtx);
                fn_801878C8(mtx, 0.0f, 0.0f, 0.0f);
                mtx[3][0] = lbl_80217090.debris[i].x;
                mtx[3][1] = lbl_80217090.debris[i].y;
                mtx[3][2] = lbl_80217090.debris[i].z;
                fn_801873BC(mtx, 0.5f);
                fn_8016FB30(lbl_80217090.debris[i].obj->node, mtx, 0);
            }
        }
    }
}
