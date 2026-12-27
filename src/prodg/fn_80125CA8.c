#include "common.h"

void fn_80125CA8(f32 x) {
    extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABC0;
    extern f32 lbl_8026ABC4;
    extern f32 lbl_801D18A4[];
    if (lbl_8026ABA4 != 0) {
        lbl_8026ABC0 = x;
        lbl_8026ABC4 = x * lbl_801D18A4[0];
    }
}
