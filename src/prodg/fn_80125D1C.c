#include "common.h"

extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABC8;
    extern f32 lbl_801D18B0[];
f32 fn_80125D1C(void)
{
    if (lbl_8026ABA4 == 0)
        return lbl_801D18B0[0];
    return lbl_8026ABC8;
}
