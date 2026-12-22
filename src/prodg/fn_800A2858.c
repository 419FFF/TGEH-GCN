#include "common.h"

void fn_800A2858(void) {
    extern s32 fn_80185C1C(f32);
    extern f32 lbl_8026A6BC;
    extern f32 lbl_8026A6C0;
    extern s32 lbl_8026A6C4;
    extern f32 lbl_8026CBF8;

    if (lbl_8026A6BC >= 0.0f) {
        lbl_8026A6C0 += (lbl_8026CBF8 - lbl_8026A6BC) * 6.0f;
        lbl_8026A6BC = lbl_8026CBF8;
        if (lbl_8026A6C0 >= 256.0f) {
            lbl_8026A6C0 -= 256.0f;
        }
    } else {
        lbl_8026A6BC = lbl_8026CBF8;
    }
    lbl_8026A6C4 = fn_80185C1C(lbl_8026A6C0);
}
