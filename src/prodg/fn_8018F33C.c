#include "common.h"

void fn_8018F33C(void) {
    s32 fn_8013CD30();
    M2C_UNK fn_8013CD58(s32);
    M2C_UNK fn_801AF2DC(s32, M2C_UNK);
    extern s32 lbl_8026B0F8;
    extern s32 lbl_8026B0FC;
    extern void *lbl_8026CD20;
    s32 temp_r30;

    if ((s32) lbl_8026B0F8 != 0) {
        temp_r30 = fn_8013CD30();
        fn_801AF2DC(lbl_8026B0F8, 1);
        M2C_FIELD(lbl_8026CD20, s32 *, 0x10) = 2;
        lbl_8026B0FC = 1;
        fn_8013CD58(temp_r30);
    }
}
