#include "common.h"

extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABD4;
    extern const f32 lbl_801D18D4[];
f32 fn_80125DD4(void)
{
    if (lbl_8026ABA4 == 0)
        return lbl_801D18D4[0];
    return lbl_8026ABD4;
}
