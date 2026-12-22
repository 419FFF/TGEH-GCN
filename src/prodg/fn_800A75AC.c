#include "common.h"

void fn_800A75AC(void) {
    M2C_UNK fn_80170550(s32);
    extern s32 lbl_8026A6C8;
    extern s32 lbl_8026BE5C;
    s32 temp_r9;

    temp_r9 = lbl_8026A6C8 - 1;
    lbl_8026A6C8 = temp_r9;
    if (temp_r9 == 0) {
        fn_80170550(lbl_8026BE5C);
    }
}
