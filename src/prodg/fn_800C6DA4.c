#include "common.h"

void fn_800C6DA4(void) {
    extern s32 fn_80193E58(s32);
    extern s32 fn_80188D54(s32);
    extern s32 fn_80189020(s32, s32);
    extern void fn_80188E7C(s32);
    extern s32 lbl_8026C214;
    extern s32 lbl_8026C25C;
    extern s32 lbl_8026C2B4;
    extern s32 lbl_8026C2B8;

    lbl_8026C2B4 = fn_80193E58(lbl_8026C214);
loop:
    lbl_8026C2B8 = fn_80188D54(lbl_8026C25C);
    if (fn_80189020(lbl_8026C2B8, lbl_8026C25C) == 2) {
        fn_80188E7C(lbl_8026C2B8);
        goto loop;
    }
}
