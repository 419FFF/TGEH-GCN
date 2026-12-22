#include "common.h"

void fn_800AED80(void *arg0) {
    M2C_UNK fn_800AEC90();
    u16 temp_r9;

    temp_r9 = M2C_FIELD(arg0, u16 *, 0x10);
    if (temp_r9 & 2) {
        M2C_FIELD(arg0, u16 *, 0x10) = (u16) (temp_r9 & 0xFFFD);
        if (!(temp_r9 & 4)) {
            fn_800AEC90();
        }
    }
}
