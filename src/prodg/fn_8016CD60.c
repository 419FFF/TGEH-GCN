#include "common.h"

void fn_8016CD60(void *arg0, s32 *arg1) {
    s32 fn_80133074(s32);
    if (fn_80133074(*arg1) != 0) {
        M2C_FIELD(arg0, u16 *, 0xB6) = (u16) (M2C_FIELD(arg0, u16 *, 0xB6) | 1);
    }
}
