#include "common.h"

void fn_8015C38C(void) {
    M2C_UNK fn_80155D70(s32);
    extern s32 lbl_8026AEC8;
    extern s32 lbl_8026CB04;
    s32 temp_r9;

    temp_r9 = lbl_8026AEC8 - 1;
    lbl_8026AEC8 = temp_r9;
    if (temp_r9 == 0) {
        fn_80155D70(lbl_8026CB04);
    }
}
