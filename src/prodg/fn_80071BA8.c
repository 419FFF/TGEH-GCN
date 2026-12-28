#include "common.h"

void fn_80071BA8(s32 arg0, f32 farg0) {
    extern s32 lbl_8026A508;
    extern f32 lbl_8026A50C;
    extern f32 lbl_8026BB3C;

    if (arg0 == 1) {
        lbl_8026A50C = 0.0f;
    } else {
        lbl_8026A50C = 1.0f;
    }
    lbl_8026A508 = arg0;
    lbl_8026BB3C = farg0;
}
