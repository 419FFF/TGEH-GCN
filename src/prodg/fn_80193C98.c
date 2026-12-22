#include "common.h"

s32 fn_80193C98(void) {
    M2C_UNK fn_8013D88C(s32);
    M2C_UNK fn_8013DAD8();
    s32 fn_80169720(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 temp_r30;

    temp_r30 = fn_80169720(0x24, 0x20, 1);
    fn_8013DAD8();
    fn_8013D88C(temp_r30 + 8);
    return temp_r30;
}
