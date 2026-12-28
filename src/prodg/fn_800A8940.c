#include "common.h"

void fn_800A8940(s32 arg0)
{
    extern s32 lbl_8020AA30[];
    extern s32 lbl_8026A6E8;

    lbl_8020AA30[lbl_8026A6E8] = arg0;
    lbl_8026A6E8++;
}
