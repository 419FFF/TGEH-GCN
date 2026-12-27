#include "common.h"

void fn_800075DC(void *arg0) {
    void *temp_r9;

    temp_r9 = M2C_FIELD(arg0, void **, 0x100);
    if ((s32) M2C_FIELD(temp_r9, s32 *, 0x50) != 0) {
        M2C_FIELD(temp_r9, s32 *, 0) = 4;
        return;
    }
    M2C_FIELD(temp_r9, s32 *, 0) = 2;
}
