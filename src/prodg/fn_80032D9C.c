#include "common.h"

void fn_80032D9C(s32 arg0, void *arg1) {
    M2C_UNK fn_8003E404();
    s32 fn_800B3AC8(s32);
    s32 fn_800CCCA4(M2C_UNK);
    s32 temp_r3;

    temp_r3 = fn_800B3AC8(arg0 + 0x64);
    if (temp_r3 == 0) {
        if ((fn_800CCCA4(5) != 0) || (fn_800CCCA4(0xE) != 0)) {
            M2C_FIELD(arg1, s32 *, 0x194) = temp_r3;
            M2C_FIELD(arg1, s32 *, 0) = 0x20;
            return;
        }
        fn_8003E404();
    }
}
