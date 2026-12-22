#include "common.h"

u8 *fn_800A52A8(u8 *arg0, s32 arg1) {
    s32 fn_80176368(s32, s32);
    u8 *p;
    u8 *r;
    if ((*(u16 *)(arg0 + 0x20) & 8) && fn_80176368(*(s32 *)(arg0 + 0x38), arg1) == 0) {
        return arg0;
    }
    for (p = *(u8 **)(arg0 + 0x28); p != 0; p = *(u8 **)(p + 0xC)) {
        if (!(*(u16 *)(p + 6) & 1)) {
            r = fn_800A52A8(*(u8 **)p, arg1);
            if (r != 0) return r;
        }
    }
    return 0;
}
