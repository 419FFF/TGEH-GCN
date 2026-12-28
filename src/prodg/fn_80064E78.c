#include "common.h"

void fn_80064E78(void) {
    M2C_UNK fn_80170550(s32);
    extern s32 lbl_8026A490;
    extern s32 lbl_8026BA7C;
    s32 temp_r9;

    temp_r9 = lbl_8026A490 - 1;
    lbl_8026A490 = temp_r9;
    if (temp_r9 == 0) {
        fn_80170550(lbl_8026BA7C);
    }
}
