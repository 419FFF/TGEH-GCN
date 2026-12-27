#include "common.h"

void fn_801AF58C(u8 *p, u16 *src) {
    u16 *dst = (u16 *)(p + 0x1DE);
    fn_8013CD30();
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    *(u32 *)(p + 0x1C) &= ~0x80000;
    *(u32 *)(p + 0x1C) |= 0x40000;
    fn_8013CD58();
}
