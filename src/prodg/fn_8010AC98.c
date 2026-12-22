#include "common.h"

void fn_8010AC98(void *arg0, s32 *arg1) {
    s32 fn_80133074(s32);
    s32 temp_r4;
    u16 var_r0;

    temp_r4 = *arg1;
    if (temp_r4 != 0) {
        if (fn_80133074(temp_r4) == 1) {
            var_r0 = M2C_FIELD(arg0, u16 *, 0x92) | 2;
        } else {
            var_r0 = M2C_FIELD(arg0, u16 *, 0x92) & 0xFFFD;
        }
        M2C_FIELD(arg0, u16 *, 0x92) = var_r0;
    }
}
