#include "common.h"

void fn_80125CE0(f32 x) {
    extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABC8;
    extern f32 lbl_801D18A8[];
    extern f32 lbl_801D18AC[];
    if (lbl_8026ABA4 != 0) {
        if (x < lbl_801D18A8[0]) {
            x = lbl_801D18A8[0];
        }
        if (x > lbl_801D18AC[0]) {
            x = lbl_801D18AC[0];
        }
        lbl_8026ABC8 = x;
    }
}
