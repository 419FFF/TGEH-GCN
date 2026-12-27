#include "common.h"

s32 fn_801454FC(u32 arg0) {
    extern void *lbl_8026C8D0;
    extern u32 lbl_8026C900;
    extern s32 lbl_8026C904;
    u32 temp_r4;

    if ((u32) (arg0 + 0xFFFE0000) == 0x400U) {
        lbl_8026C900 = arg0;
        return 1;
    }
    temp_r4 = arg0 & 0xFFFFFF;
    if (((u32) (temp_r4 + 0xFFFA0000) == 0x2800U) || ((u32) (temp_r4 + 0xFFFE0000) == 0x3A00U) || ((u32) (temp_r4 + 0xFFF50000) == 0x5A01U)) {
        return 0;
    }
    lbl_8026C904 += 1;
    if ((s32) lbl_8026C904 == 2) {
        if (temp_r4 == (u32) lbl_8026C900) {
            lbl_8026C900 = temp_r4;
            return 1;
        }
        lbl_8026C900 = temp_r4;
        return 2;
    }
    lbl_8026C900 = temp_r4;
    if (((u32) (temp_r4 + 0xFFFD0000) == 0x1100U) || ((u32) M2C_FIELD(lbl_8026C8D0, u32 *, 8) == 5U)) {
        return 2;
    }
    return 3;
}
