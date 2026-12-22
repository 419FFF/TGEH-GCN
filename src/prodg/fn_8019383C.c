#include "common.h"

s32 fn_8019383C(void) {
    M2C_UNK fn_8013D88C();
    s32 fn_80169720(M2C_UNK, M2C_UNK, M2C_UNK);
    extern s32 lbl_8026B124;
    s32 temp_r30;

    lbl_8026B124 = 1;
    temp_r30 = fn_80169720(0x18, 0x20, 1);
    fn_8013D88C();
    lbl_8026B124 = 0;
    return temp_r30;
}
