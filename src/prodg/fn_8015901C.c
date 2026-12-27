#include "common.h"

s32 fn_8015901C(u16 **p) {
    extern s32 fn_8015FC90(void *, s32);
    s32 result;
    if (!fn_8015FC90(p[7], 0)) result = 0;
    else {
        p[7][21]--;
        result = 1;
    }
    return result;
}
