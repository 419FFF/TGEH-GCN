#include "common.h"

void fn_8010AF1C(void *arg0, s32 *arg1) {
    s32 fn_80133074(s32);
    s32 fn_80169720(s32, M2C_UNK, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x70) = fn_80169720(fn_80133074(*arg1) * 0x10, 1, 1);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}
