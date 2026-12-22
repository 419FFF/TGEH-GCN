#include "common.h"

void fn_80084F1C(void) {
    M2C_UNK fn_8015F78C(s32);
    M2C_UNK fn_80170550(s32);
    extern s32 lbl_8026A598;
    extern s32 lbl_8026BCCC;
    extern s32 lbl_8026BCD0;
    s32 temp_r9;

    temp_r9 = lbl_8026A598 - 1;
    lbl_8026A598 = temp_r9;
    if (temp_r9 == 0) {
        fn_8015F78C(lbl_8026BCD0);
        fn_80170550(lbl_8026BCCC);
    }
}
