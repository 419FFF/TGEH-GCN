#include "common.h"

void fn_800687CC(void) {
    s32 fn_8013BFDC();
    s32 fn_8013CAA8(void *);
    void *fn_80169720(s32, s32, s32);
    extern void *lbl_8026BAD8;
    extern s16 lbl_8026BAE0;
    extern s16 lbl_8026BAE2;
    if (fn_8013BFDC() == 1) {
        lbl_8026BAD8 = fn_80169720(0x120F00, 1, 1);
    } else {
        lbl_8026BAD8 = fn_80169720(0x20120, 1, 1);
    }
    fn_8013CAA8(lbl_8026BAD8);
    lbl_8026BAE0 = ((u16 *)lbl_8026BAD8)[8] * 0x10;
    lbl_8026BAE2 = -0x10;
}
