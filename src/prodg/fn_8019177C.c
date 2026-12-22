#include "common.h"

void fn_8019177C(void) {
    M2C_UNK fn_80169C38(s32);
    M2C_UNK fn_8018F200(s32);
    M2C_UNK fn_8019388C(s32);
    M2C_UNK fn_80193B10(s32);
    extern s32 lbl_8026B108;
    extern s32 lbl_8026CD24;
    extern s32 lbl_8026CD2C;
    extern s32 lbl_8026CD30;
    extern s32 lbl_8026CD34;
    extern s32 lbl_8026CD38;
    s32 temp_r9;

    temp_r9 = lbl_8026B108 - 1;
    lbl_8026B108 = temp_r9;
    if (temp_r9 == 0) {
        fn_8018F200(lbl_8026CD30);
        fn_80193B10(lbl_8026CD24);
        fn_8019388C(lbl_8026CD2C);
        fn_80169C38(lbl_8026CD34);
        fn_80169C38(lbl_8026CD38);
    }
}
