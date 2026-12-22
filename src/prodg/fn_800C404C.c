#include "common.h"

void fn_800C404C(void *arg0, s32 *arg1) {
    s32 fn_80133074(s32);
    M2C_FIELD(arg0, s32 *, 0x44) = fn_80133074(*arg1);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
}
