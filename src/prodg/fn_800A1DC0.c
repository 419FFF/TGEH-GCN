#include "common.h"

void fn_800A1DC0(void *arg0) {
    s32 fn_80169720(s32, M2C_UNK, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x144) = fn_80169720(M2C_FIELD(arg0, s32 *, 0x148) * M2C_FIELD(arg0, s32 *, 0x140), 1, 1);
}
