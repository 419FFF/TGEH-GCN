#include "common.h"

void fn_80088464(void) {
    M2C_UNK fn_80170550(s32);
    extern s32 lbl_8026A5E0;
    extern s32 lbl_8026BCDC;
    s32 temp_r9;

    temp_r9 = lbl_8026A5E0 - 1;
    lbl_8026A5E0 = temp_r9;
    if (temp_r9 == 0) {
        fn_80170550(lbl_8026BCDC);
    }
}
