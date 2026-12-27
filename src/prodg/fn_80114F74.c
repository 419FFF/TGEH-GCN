#include "common.h"

void *fn_80114F74(void) {
    extern s32 lbl_8026C528;
    extern f32 *lbl_8026C51C;
    extern f32 lbl_801CFB78[];
    s32 i;
    for (i=0; i<lbl_8026C528; i++) {
        f32 *p = lbl_8026C51C + i*12;
        if (p[8] == lbl_801CFB78[0]) return p;
    }
    return 0;
}
