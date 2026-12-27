#include "common.h"

void fn_800B04EC(void) {
    extern s32 lbl_8026BF50;
    if ((s32) lbl_8026BF50 < 0) {
        lbl_8026BF50 = 0;
        return;
    }
    if ((s32) lbl_8026BF50 <= 0xAE) {
        lbl_8026BF50 += 2;
        return;
    }
    lbl_8026BF50 = 0xAF;
}
