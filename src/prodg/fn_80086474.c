#include "common.h"

void fn_80086474(void) {
    M2C_UNK fn_8015F78C(s32);
    extern s32 lbl_8026A5AC;
    extern s32 lbl_8026BCD4;
    s32 temp_r9;

    temp_r9 = lbl_8026A5AC - 1;
    lbl_8026A5AC = temp_r9;
    if (temp_r9 == 0) {
        fn_8015F78C(lbl_8026BCD4);
    }
}
