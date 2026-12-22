#include "common.h"

void fn_80168850(void) {
    M2C_UNK fn_80170550(s32);
    extern s32 lbl_8026AF60;
    extern s32 lbl_8026CB38;
    s32 temp_r9;

    temp_r9 = lbl_8026AF60 - 1;
    lbl_8026AF60 = temp_r9;
    if (temp_r9 == 0) {
        fn_80170550(lbl_8026CB38);
    }
}
