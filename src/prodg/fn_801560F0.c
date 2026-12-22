#include "common.h"

void fn_801560F0(void *arg0) {
    f32 fn_801561A4();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        M2C_FIELD(arg0, f32 *, 0x20) = fn_801561A4();
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
}
