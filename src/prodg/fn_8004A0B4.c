#include "common.h"

void fn_8004A0B4(void) {
    extern s32 lbl_801F1D98[];
    extern s32 lbl_8026A3F0;
    extern s32 lbl_8026A3F4;
    extern s32 lbl_8026A3F8;
    s32 i;

    for (i = 2; i >= 0; i--) {
        lbl_801F1D98[i] = 0;
    }
    lbl_8026A3F8 = 0;
    lbl_8026A3F0 = 0;
    lbl_8026A3F4 = 0;
}
