#include "common.h"

void fn_800B283C(void *arg0, s32 arg1) {
    s32 fn_80169720(s32, M2C_UNK, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x14) = fn_80169720(arg1 * 0x18, 1, 1);
}
