#include "common.h"

void fn_80107588(void) {
    extern void fn_800B4A74(s32, s32, f32);
    extern s32 lbl_8022532C[];
    extern s32 lbl_8026BEC8;

    if (lbl_8026BEC8 != 2) {
        fn_800B4A74(0x34, 1, (f32)(3 - lbl_8022532C[0]) / 3.0f);
    }
}
