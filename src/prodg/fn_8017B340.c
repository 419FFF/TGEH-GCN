#include "common.h"

s32 fn_8017B340(s32 count)
{
    extern u8 *lbl_8026CC0C;
    s32 value = 0;
    s32 i;

    for (i = count - 1; i >= 0; i--) {
        value = (value << 8) + lbl_8026CC0C[i];
    }
    lbl_8026CC0C += count;
    return value;
}
