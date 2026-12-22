#include "common.h"

void fn_80128CB0(s32 o, s32 v, s32 w)
{
    extern s32 lbl_8026ABA8;
    void fn_80128744(s32, s32);
    if (lbl_8026ABA8 != 0 && o != 0) {
        *(s32 *)(o + 0x7c) = v;
        fn_80128744(o, w);
    }
}
