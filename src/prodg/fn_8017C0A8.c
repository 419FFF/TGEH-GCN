#include "common.h"

s32 fn_8017C0A8(u32 *obj)
{
    extern s32 lbl_8023EE4C[];

    if (!obj)
        return 0;
    if (obj[1] || !obj[10])
        return 0;
    if (obj[2] > 3)
        return 0;
    return lbl_8023EE4C[obj[2]];
}
