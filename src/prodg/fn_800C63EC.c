#include "common.h"

void fn_800C63EC(void) {
    extern s32 lbl_80215FFC[];
    extern s32 lbl_8026C250;
    extern s32 lbl_8026C258;
    extern s32 lbl_8026C2A8;

    lbl_8026C2A8 = 0x3144;
    lbl_80215FFC[0] = 1;
    lbl_8026C250 = 1;
    lbl_80215FFC[1] = 1;
    lbl_80215FFC[2] = 1;
    lbl_8026C258 = 1;
}
