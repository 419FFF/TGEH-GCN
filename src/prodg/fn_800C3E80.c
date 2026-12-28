#include "common.h"

u8 *fn_800C3E80(void *arg0) {
    u32 count = M2C_FIELD(arg0, u32 *, 0x1c);
    u8 *entries = M2C_FIELD(arg0, u8 **, 0x20);
    u32 offset = ++count * 0x10 - 0x10;
    M2C_FIELD(arg0, u32 *, 0x1c) = count;
    return entries + offset;
}
