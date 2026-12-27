#include "common.h"

s32 fn_80176D9C(s32 count)
{
    extern u8 *lbl_8026CBEC;
    s32 value = 0;
    s32 i;

    for (i = count - 1; i >= 0; i--) {
        value = (value << 8) + lbl_8026CBEC[i];
    }
    lbl_8026CBEC += count;
    return value;
}
