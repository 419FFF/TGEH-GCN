#include "common.h"

s32 fn_800CCD04(void) {
    extern s32 lbl_8026A864;
    extern s32 lbl_8026A868;
    extern s32 lbl_8026A86C;
    if ((lbl_8026A864 != 0 || lbl_8026A86C != 0) && lbl_8026A868 <= 0x13 && !(lbl_8026A868 & 3)) {
        return 1;
    }
    return 0;
}
