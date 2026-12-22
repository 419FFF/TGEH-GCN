#include "common.h"

s32 fn_800F5500(void *arg0) {
    s32 fn_800F5554();
    s32 var_r3;

    if (((s32) M2C_FIELD(arg0, s32 *, 4) == 0x14) || (fn_800F5554() != 0) || (var_r3 = 1, (((s32) M2C_FIELD(arg0, s32 *, 0) == 0) == 0))) {
        var_r3 = 0;
    }
    return var_r3;
}
