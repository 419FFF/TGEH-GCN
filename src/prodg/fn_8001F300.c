#include "common.h"

void fn_8001F300(void *arg0, s32 arg1) {
    void *temp_r9;

    temp_r9 = M2C_FIELD(arg0, void **, 0x100);
    if (arg1 != 0) {
        M2C_FIELD(temp_r9, s32 *, 0x18) = 1;
        return;
    }
    M2C_FIELD(temp_r9, s32 *, 0x18) = arg1;
}
