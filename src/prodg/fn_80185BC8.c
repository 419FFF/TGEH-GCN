#include "common.h"

void fn_80185BC8(u32 seed) {
    extern u32 lbl_8024011C[];
    extern s32 lbl_8026CC88;
    extern s32 lbl_8026CC8C;
    int i;

    if (seed == 0) {
        seed = 0xffffffff;
    }
    for (i = 0; i < 11; i++) {
        seed ^= seed << 13;
        seed ^= seed >> 17;
        seed ^= seed << 5;
        lbl_8024011C[i] = seed;
    }
    lbl_8026CC88 = 0;
    lbl_8026CC8C = 7;
}
