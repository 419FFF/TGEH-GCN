#include "common.h"

void fn_8007A7F0(void) {
    M2C_UNK fn_8007929C();
    extern s32 lbl_8026BC94;
    extern void *lbl_8026C244;
    if (((s32) lbl_8026BC94 != 0xF) && ((s32) lbl_8026BC94 != 8)) {
        if (((s32) M2C_FIELD(lbl_8026C244, u8 *, 0) == 0) && ((s32) M2C_FIELD(lbl_8026C244, u8 *, 0x106C) == 0) && ((s32) M2C_FIELD(lbl_8026C244, u8 *, 0x20D8) == 0)) {
            lbl_8026BC94 = 0xF;
            fn_8007929C();
            return;
        }
        lbl_8026BC94 = 8;
        fn_8007929C();
    }
}
