#include "common.h"

void fn_800CCC8C(s32 state, s32 enable) {
    extern s32 lbl_8026A858;
    if ((enable = enable) != 0) {
        lbl_8026A858 = state;
        return;
    }
    lbl_8026A858 = enable;
}
