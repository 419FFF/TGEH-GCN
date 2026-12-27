#include "common.h"

/* identical to fn_80125CE0 (matched), with its names changed by decompdecomp */
void fn_80125D98(f32 x) {
    extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABD4;
    extern const f32 lbl_801D18CC[];
    extern const f32 lbl_801D18D0[];

    if (lbl_8026ABA4 != 0) {
        if (x < lbl_801D18CC[0]) {
            x = lbl_801D18CC[0];
        }
        if (x > lbl_801D18D0[0]) {
            x = lbl_801D18D0[0];
        }
        lbl_8026ABD4 = x;
    }
}
