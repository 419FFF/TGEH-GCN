#include "common.h"

s32 fn_80178A10(s32 note, s32 bend)
{
    extern s32 lbl_801E84E8[];
    s32 freq = lbl_801E84E8[note];
    s32 step;

    if (bend < 0 && note != 0) {
        step = freq - lbl_801E84E8[note - 1];
        step *= -bend;
        step /= 128;
        freq -= step;
    } else {
        step = lbl_801E84E8[note + 1] - freq;
        step *= bend;
        step /= 128;
        freq += step;
    }
    return freq;
}
