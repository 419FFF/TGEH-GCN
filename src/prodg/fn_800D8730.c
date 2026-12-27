#include "common.h"

s32 fn_800D8730(void) {
    extern s32 lbl_8026C32C;
    if ((s32) lbl_8026C32C == 1) {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    if ((s32) lbl_8026C32C == 2) {
        lbl_8026C32C = 0;
        return 1;
    }
    return 0;
}
