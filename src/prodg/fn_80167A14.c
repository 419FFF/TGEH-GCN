#include "common.h"

void *fn_80167A14(s32 arg0, s32 arg1) {
    void *fn_80169720(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_8017B954();
    void *temp_r3;

    temp_r3 = fn_80169720(0x2C, 1, 1);
    M2C_FIELD(temp_r3, s32 *, 4) = arg0;
    M2C_FIELD(temp_r3, s32 *, 8) = arg1;
    fn_8017B954();
    return temp_r3;
}
