#include "common.h"

void fn_8011CA8C(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x14) = (u8) (M2C_FIELD(arg0, u8 *, 0x14) + 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x14) = (u8) (M2C_FIELD(arg0, u8 *, 0x14) - 1);
}
