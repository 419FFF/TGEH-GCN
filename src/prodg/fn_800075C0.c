#include "common.h"

void fn_800075C0(void *arg0) {
    s32 *temp_r9;

    temp_r9 = M2C_FIELD(arg0, s32 **, 0x100);
    if ((s32) *temp_r9 == 1) {
        *temp_r9 = 0;
    }
}
