#include "common.h"

void fn_800D2F1C(void) {
    extern s32 lbl_8026C310;
    extern s32 lbl_8026CBA4;
    extern s32 lbl_80216D00[];
    extern void fn_8017490C(void);
    extern void fn_8016EDA8(s32);
    extern void fn_8009C008(s32);
    extern void fn_8009C19C(s32);
    lbl_8026CBA4 = lbl_8026C310;
    fn_8017490C();
    fn_8016EDA8(lbl_80216D00[0]);
    fn_8009C008(1);
    fn_8009C19C(1);
}
