#include "common.h"

void fn_800A1688(void *arg0) {
    M2C_UNK fn_80089804();
    M2C_UNK fn_800A1D88();
    M2C_UNK fn_80169C38(s32);
    M2C_UNK fn_8018FEBC(s32);
    extern s32 lbl_8026BDF8;
    extern s32 lbl_8026BDFC;
    extern s32 lbl_8026BE0C;
    extern s32 lbl_8026BE10;
    s32 temp_r9;
    s32 temp_r9_2;

    fn_800A1D88();
    fn_8018FEBC(M2C_FIELD(arg0, s32 *, 0xD8));
    fn_80089804();
    temp_r9 = lbl_8026BDFC - 1;
    lbl_8026BDFC = temp_r9;
    if (temp_r9 == 0) {
        fn_80169C38(lbl_8026BDF8);
    }
    temp_r9_2 = lbl_8026BE10 - 1;
    lbl_8026BE10 = temp_r9_2;
    if (temp_r9_2 == 0) {
        fn_80169C38(lbl_8026BE0C);
    }
}
