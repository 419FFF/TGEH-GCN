#include "common.h"

void fn_8015ED14(void) {
    M2C_UNK fn_8019388C(s32);
    M2C_UNK fn_80193B10(s32);
    M2C_UNK fn_80193D9C(s32);
    extern s32 lbl_8026AED8;
    extern s32 lbl_8026CB18;
    extern s32 lbl_8026CB1C;
    extern s32 lbl_8026CB20;
    extern s32 lbl_8026CB24;
    s32 temp_r9;

    temp_r9 = lbl_8026AED8 - 1;
    lbl_8026AED8 = temp_r9;
    if (temp_r9 == 0) {
        fn_80193B10(lbl_8026CB18);
        fn_80193D9C(lbl_8026CB20);
        fn_80193D9C(lbl_8026CB1C);
        fn_8019388C(lbl_8026CB24);
    }
}
