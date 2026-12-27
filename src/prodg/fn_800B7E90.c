#include "common.h"

/* identical to fn_800B7E7C (matched), with its names changed by decompdecomp */
void fn_800B7E90(s32 a, s32 b) {
    extern s32 lbl_80214DD8[];
    s32 *p = lbl_80214DD8;
    *lbl_80214DD8 = b;
    p[1] = a;
}
