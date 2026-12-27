#include "common.h"

/* identical to fn_80125CE0 (matched), with its names changed by decompdecomp */
void fn_80125D3C(f32 x) {
    extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABCC;
    extern const f32 lbl_801D18B4[];
    extern const f32 lbl_801D18B8[];

    if (lbl_8026ABA4 != 0) {
        if (x < lbl_801D18B4[0]) {
            x = lbl_801D18B4[0];
        }
        if (x > lbl_801D18B8[0]) {
            x = lbl_801D18B8[0];
        }
        lbl_8026ABCC = x;
    }
}
