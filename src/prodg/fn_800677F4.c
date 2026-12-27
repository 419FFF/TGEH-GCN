#include "common.h"

s32 fn_800677F4(s32 *obj)
{
    extern s32 lbl_8026A4B8;
    s32 fn_80191DF8(s32);
    obj[15] = 1;
    if (lbl_8026A4B8)
        obj[16] = 1;
    if (obj[5]) {
        obj[15] = fn_80191DF8(obj[5]);
        if (obj[15] == 4 || obj[15] == 5)
            return 0;
    }
    if (lbl_8026A4B8 && obj[6]) {
        obj[16] = fn_80191DF8(obj[6]);
        if (obj[16] == 4 || obj[16] == 5)
            return 0;
    }
    return 1;
}
