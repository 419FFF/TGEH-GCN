#include "common.h"

void fn_800B7624(void) {
    extern s32 lbl_8026BF90;
    extern s32 lbl_8026BF94;
    extern s32 lbl_80214B80[];
    s32 a = lbl_8026BF90 != 0;
    s32 b = lbl_8026BF94 != 0;

    if ((a | b) == 0) {
        if (lbl_80214B80[23] != 0) {
            lbl_80214B80[23] = 3;
        }
    } else if (lbl_80214B80[23] != 1) {
        lbl_80214B80[23] = 2;
    }
}
