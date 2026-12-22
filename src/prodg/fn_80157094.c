#include "common.h"

void fn_80157094(void *arg0, s32 *arg1) {
    s32 fn_80133074(s32);
    s32 fn_80169720(s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80169E14();
    M2C_UNK fn_80169E54();
    s32 temp_r30;

    temp_r30 = fn_80133074(*arg1);
    fn_80169E14();
    M2C_FIELD(arg0, s32 *, 4) = fn_80169720(temp_r30 * 0x104, 1, 1);
    fn_80169E54();
    M2C_FIELD(arg0, s32 *, 0) = 0;
}
