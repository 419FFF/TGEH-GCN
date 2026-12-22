#include "common.h"

s32 fn_80126E18(void) {
    M2C_UNK fn_801688E8(M2C_UNK *, s32, s32);
    s32 fn_80169720(M2C_UNK, M2C_UNK, M2C_UNK);
    extern s32 lbl_8026AC5C;
    extern M2C_UNK lbl_8026C620;
    s32 temp_r3;

    temp_r3 = fn_80169720(0x8C, 1, 1);
    fn_801688E8(&lbl_8026C620, temp_r3, temp_r3);
    lbl_8026AC5C += 1;
    return temp_r3;
}
