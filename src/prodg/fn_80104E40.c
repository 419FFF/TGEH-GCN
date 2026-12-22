#include "common.h"

void fn_80104E40(void) {
    M2C_UNK fn_800B4A8C(M2C_UNK, M2C_UNK, s32, s32);
    extern s32 lbl_8026AAD0;
    extern s32 lbl_8026BEC8;
    extern s32 lbl_8026C420;
    extern s32 lbl_8026C424;
    extern s32 lbl_8026C428;
    extern s32 lbl_8026C42C;
    s32 var_r9;

    if ((s32) lbl_8026BEC8 != 2) {
        var_r9 = 0;
        if ((((s32) lbl_8026C420 == 0) && ((s32) lbl_8026AAD0 <= 2)) || ((s32) lbl_8026C42C <= 0x31)) {
            var_r9 = 1;
        }
        if (var_r9 != 0) {
            fn_800B4A8C(0x32, 1, lbl_8026C424, lbl_8026C428);
            return;
        }
        fn_800B4A8C(0x32, 0, 0, 0);
    }
}
