#include "common.h"

extern s32 lbl_80225F64[];
extern s32 lbl_8026C598;
extern s32 lbl_8026C59C;
extern s32 lbl_8026C5A0;
extern void fn_8016EDA8(s32);

void fn_80117230(void)
{
    lbl_80225F64[0] = 0;
    lbl_80225F64[1] = 0;
    lbl_80225F64[2] = 0;
    fn_8016EDA8(lbl_8026C59C);
    fn_8016EDA8(lbl_8026C5A0);
    fn_8016EDA8(lbl_8026C598);
}
