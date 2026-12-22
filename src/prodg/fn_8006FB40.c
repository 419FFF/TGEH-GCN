#include "common.h"

void fn_8006FB40(void *arg0, s32 arg1) {
    M2C_UNK fn_8006FBB4(void *);
    s32 fn_80169720(u32, M2C_UNK, M2C_UNK);
    u32 temp_r0;

    temp_r0 = (u32) (arg1 + 0x1F) >> 3U;
    M2C_FIELD(arg0, u32 *, 4) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0) = fn_80169720(temp_r0, 1, 1);
    fn_8006FBB4(arg0);
}
