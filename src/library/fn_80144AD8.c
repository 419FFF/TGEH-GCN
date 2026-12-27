#include "common.h"

void fn_80144AD8(void) {
    extern u32 *lbl_8026C8B0, *lbl_8026C8B4, *lbl_8026C8B8;
    extern u32 lbl_8026C8BC;
    lbl_8026C8B0 = (u32 *)0x80000000;
    lbl_8026C8B4 = (u32 *)lbl_8026C8B0[14];
    if (lbl_8026C8B4) {
        lbl_8026C8BC = lbl_8026C8B4[2];
        lbl_8026C8B8 = lbl_8026C8B4 + 3 * lbl_8026C8BC;
    }
}
