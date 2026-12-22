#include "common.h"

void fn_80169414(void) {
    void *fn_80193C04();
    void *temp_r3;

    temp_r3 = fn_80193C04();
    M2C_FIELD(temp_r3, s32 *, 0x84) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x84) - 1);
}
