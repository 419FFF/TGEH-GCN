#include "common.h"

void fn_800BA0D0(void) {
    extern const f32 lbl_801C7394[];
    extern s32 lbl_8026BFDC;
    extern f32 lbl_8026BFE0;
    extern u8* lbl_8026C218;
    *(f32*)(lbl_8026C218 + 0x104) = lbl_801C7394[0];
    lbl_8026BFDC = 0;
    lbl_8026BFE0 = lbl_801C7394[0];
}
