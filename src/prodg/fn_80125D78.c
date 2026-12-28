#include "common.h"

extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABCC;
    extern const f32 lbl_801D18BC[];
f32 fn_80125D78(void)
{
    if (lbl_8026ABA4 == 0)
        return lbl_801D18BC[0];
    return lbl_8026ABCC;
}
