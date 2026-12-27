#include "common.h"

u8 *fn_800C3CF4(void *arg0) {
    s32 count = M2C_FIELD(arg0, s32 *, 0x14);
    u8 *entries = M2C_FIELD(arg0, u8 **, 0x18);
    s32 offset = ++count * 0x34;
    M2C_FIELD(arg0, s32 *, 0x14) = count;
    return entries - 0x34 + offset;
}
