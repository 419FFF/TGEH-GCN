#include "common.h"

void fn_800D5CE8(s32 arg0) {
    extern s32 lbl_80216E70[8];
    extern f32 lbl_80216E90[8];
    s32 i;

    for (i = 0; i < 8; i++) {
        if (lbl_80216E70[i] == 0) {
            lbl_80216E70[i] = arg0;
            lbl_80216E90[i] = 1.0f;
        }
    }
}
