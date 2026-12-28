#include "common.h"

void fn_801AF6BC(u8 *p, u16 *src) {
    u16 *dst = (u16 *)(p + 0x1EC);
    s32 level = fn_8013CD30();
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    *(u32 *)(p + 0x1C) |= 0x100000;
    fn_8013CD58(level);
}
