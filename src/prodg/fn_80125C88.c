#include "common.h"

void fn_80125C88(f32 x) {
    extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABB8;
    extern f32 lbl_801D18A0[];

    if (lbl_8026ABA4 != 0) {
        lbl_8026ABB8 = x * lbl_801D18A0[0];
    }
}
