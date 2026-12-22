#include "common.h"

void fn_801574F4(void *arg0, s32 *arg1) {
    s32 fn_80133074(s32);
    s32 fn_80169720(s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80169E14();
    M2C_UNK fn_80169E54();
    s32 temp_r3;
    u32 temp_r0;

    temp_r3 = fn_80133074(*arg1);
    temp_r0 = (u32) (temp_r3 + 0xFF) >> 8U;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u32 *, 8) = temp_r0;
    M2C_FIELD(arg0, s32 *, 4) = temp_r3;
    fn_80169E14();
    M2C_FIELD(arg0, s32 *, 0x14) = fn_80169720(M2C_FIELD(arg0, s32 *, 4) << 6, 1, 1);
    M2C_FIELD(arg0, s32 *, 0x18) = fn_80169720(M2C_FIELD(arg0, u32 *, 8) << 8, 1, 1);
    fn_80169E54();
}
