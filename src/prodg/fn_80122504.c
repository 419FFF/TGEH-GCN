#include "common.h"

s32 fn_80122504(void *arg0) {
    s32 temp_r9;

    temp_r9 = M2C_FIELD(arg0, s32 *, 0x4E0) - 1;
    M2C_FIELD(arg0, s32 *, 0x4E0) = temp_r9;
    if (temp_r9 == 0) {
        fn_800625B0();
    }
    return 1;
}
