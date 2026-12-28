#include "common.h"

/* machine draft (m2c), tried by autopilot */
void fn_800BA14C(void) {
    extern f32 lbl_801C73A4[];
    extern s32 lbl_8026BFDC;
    extern void *lbl_8026C218;
    lbl_8026BFDC = 3;
    M2C_FIELD(lbl_8026C218, f32 *, 0x104) = (f32) lbl_801C73A4[0];
}
