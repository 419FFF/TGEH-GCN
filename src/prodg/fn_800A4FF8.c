#include "common.h"

s32 fn_800A4FF8(s32 arg0) {
    extern s32 fn_80169B28(s32, s32, s32, s32);
    extern s32 lbl_8026BE50;
    extern s32 lbl_8026BE54;

    if (!(lbl_8026BE54 & 0x3F)) {
        lbl_8026BE50 = fn_80169B28(lbl_8026BE50, (lbl_8026BE54 + 0x40) * 4, 1, 1);
    }
    ((s32 *)lbl_8026BE50)[lbl_8026BE54] = arg0;
    lbl_8026BE54++;
    return 1;
}
