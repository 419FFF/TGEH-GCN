#include "common.h"

void fn_8010C028(s32 arg0) {
    M2C_UNK fn_8006F954();
    s32 fn_80193E58(s32);
    extern s32 lbl_8026C214;
    extern s32 lbl_8026C224;
    extern s32 lbl_8026C490;
    extern s32 lbl_8026C49C;
    lbl_8026C49C = fn_80193E58(lbl_8026C214);
    lbl_8026C490 = arg0;
    if (arg0 == 1) {
        lbl_8026C224 = 2;
        return;
    }
    fn_8006F954();
}
