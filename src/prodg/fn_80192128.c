#include "common.h"

extern u32 *fn_80169720(u32, u32, u32);
u32 *fn_80192128(u32 value) {
    u32 *obj = fn_80169720(0x4C, 32, 1);
    obj[2] = value;
    obj[0] = 1;
    return obj;
}
