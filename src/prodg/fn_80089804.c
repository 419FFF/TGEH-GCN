#include "common.h"

void fn_80089804(void) {
    M2C_UNK fn_80169C38(s32);
    extern s32 lbl_8026A5E8;
    extern s32 lbl_8026BD10;
    s32 temp_r9;

    temp_r9 = lbl_8026A5E8 - 1;
    lbl_8026A5E8 = temp_r9;
    if (temp_r9 == 0) {
        fn_80169C38(lbl_8026BD10);
    }
}
