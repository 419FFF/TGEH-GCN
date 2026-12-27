#include "common.h"

extern s32 lbl_8026BEBC;
extern void fn_80164FE0(s32, s32 **);
extern s32 fn_8012B03C(s32, s32);

s32 *fn_800C45B0(s32 arg0) {
    s32 *sp8;

    fn_80164FE0(arg0, &sp8);
    *sp8 = fn_8012B03C(lbl_8026BEBC, arg0);
    return sp8;
}
