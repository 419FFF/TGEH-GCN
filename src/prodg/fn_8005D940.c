#include "common.h"

void fn_8005D940(void) {
    extern f32 lbl_801C15EC[];
    extern f32 lbl_801C15F0[];
    extern f32 lbl_801C15F4[];
    extern f32 lbl_8026B978;
    extern f32 lbl_8026B97C;
    f32 width = lbl_801C15EC[0];

    lbl_8026B978 = width;
    lbl_8026B97C = width * lbl_801C15F0[0] / lbl_801C15F4[0];
}
