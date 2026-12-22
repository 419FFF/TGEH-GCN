#include "common.h"

M2C_UNK *fn_80168E30(void *arg0) {
    M2C_UNK fn_80133F68(M2C_UNK *, M2C_UNK, M2C_UNK);
    M2C_UNK *temp_r30;

    temp_r30 = M2C_FIELD(arg0, M2C_UNK **, 0xB4);
    M2C_FIELD(arg0, M2C_UNK **, 0xB4) = (M2C_UNK *) *temp_r30;
    fn_80133F68(temp_r30, 0, 0x14);
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) (M2C_FIELD(arg0, s32 *, 0xDC) - 1);
    return temp_r30;
}
