#include "common.h"

void fn_800D3024(f32 mode)
{
    extern f32 lbl_8026C314, lbl_8026C318, lbl_8026C31C, lbl_8026A8F4;
    extern s32 lbl_8026A8EC, lbl_8026A8F0;
    extern s32 lbl_80216DF0[];
    extern f32 lbl_80216E50[4], lbl_801F1E84[4];

    if (mode == 0.0f) {
        lbl_8026C314 = 0.0f;
        lbl_8026C318 = 0.0f;
        lbl_8026C31C = 0.0f;
        lbl_8026A8EC = 0;
        lbl_8026A8F0 = 0;
    }
    if (mode == 1.0f) {
        lbl_8026C314 = 1.0f;
        lbl_8026C318 = 0.0f;
        lbl_8026C31C = 0.03f;
        lbl_8026A8EC = 0;
        lbl_8026A8F0 = 1;
    }
    if (mode == 2.0f) {
        lbl_8026A8F0 = 2;
        lbl_8026A8EC = lbl_80216DF0[0];
        lbl_8026A8F4 = 1.0f;
        lbl_80216E50[0] = lbl_801F1E84[0];
        lbl_80216E50[1] = lbl_801F1E84[1];
        lbl_80216E50[2] = lbl_801F1E84[2];
        lbl_80216E50[3] = lbl_801F1E84[3];
    }
}
