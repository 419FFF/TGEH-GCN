#include "common.h"

void fn_80128CEC(s32 o)
{
    extern s32 lbl_8026ABA8;
    void fn_80128744(s32);
    if (lbl_8026ABA8 != 0 && o != 0) {
        *(s32 *)(o + 0x7c) = 0;
        fn_80128744(o);
    }
}
