#include "common.h"

void fn_8008D9F8(void) {
    M2C_UNK fn_8015FF54();
    M2C_UNK fn_8016EDA8(s32);
    M2C_UNK fn_80170550(s32);
    extern s32 lbl_8026BD2C;
    extern s32 lbl_8026BD30;
    extern s32 lbl_8026BD34;
    s32 temp_r9;

    temp_r9 = lbl_8026BD2C - 1;
    lbl_8026BD2C = temp_r9;
    if (temp_r9 == 0) {
        fn_8016EDA8(lbl_8026BD34);
        fn_8015FF54();
        fn_80170550(lbl_8026BD30);
    }
}
