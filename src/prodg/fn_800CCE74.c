#include "common.h"

void fn_800CCE74(s32 arg0) {
    M2C_UNK fn_800CAF38(M2C_UNK, M2C_UNK);
    M2C_UNK fn_800CBE74();
    extern s32 lbl_8026A8A4;
    extern s32 lbl_8026A8A8;
    extern s32 lbl_8026A8AC;
    extern s32 lbl_8026A8B0;
    fn_800CBE74();
    if ((arg0 == 0x13) && ((s32) lbl_8026A8A4 == 0)) {
        lbl_8026A8A4 = 1;
    }
    if ((arg0 == 0x15) && ((s32) lbl_8026A8A8 == 0)) {
        lbl_8026A8A8 = 1;
    }
    if ((arg0 == 0x14) && ((s32) lbl_8026A8AC == 0)) {
        lbl_8026A8AC = 1;
    }
    if ((arg0 == 0x12) && ((s32) lbl_8026A8B0 == 0)) {
        fn_800CAF38(0x12, 0xC);
        lbl_8026A8B0 = 1;
    }
}
