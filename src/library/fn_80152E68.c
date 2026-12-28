#include "common.h"

#pragma peephole off
u8 *fn_80152E68(u32 id) {
    extern u8 *const __GXData;
    u8 *obj;

    if (id >= 20) {
        obj = 0;
    } else {
        obj = __GXData + 0x388 + id * 16;
    }
    return obj;
}
