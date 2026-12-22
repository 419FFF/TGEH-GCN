#include "common.h"

s32 fn_80129570(s32 *o)
{
    extern s32 lbl_8026ABA8;
    s32 fn_80175648(s32);
    if (lbl_8026ABA8 != 0 && o[0xb4 / 4] != 0) {
        return fn_80175648(o[0xb4 / 4]) == 0;
    }
    return 1;
}
