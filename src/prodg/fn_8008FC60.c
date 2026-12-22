#include "common.h"

void fn_8008FC60(void) {
    M2C_UNK fn_80170550(s32);
    extern s32 lbl_8026A608;
    extern s32 lbl_8026BD40;
    s32 temp_r9;

    temp_r9 = lbl_8026A608 - 1;
    lbl_8026A608 = temp_r9;
    if (temp_r9 == 0) {
        fn_80170550(lbl_8026BD40);
    }
}
