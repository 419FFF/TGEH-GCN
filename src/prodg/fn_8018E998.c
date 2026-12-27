#include "common.h"

void fn_8018E998(u8 *obj, f32 *src) {
    f32 *dst = (f32 *)(obj + 0x44);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    *(s32 *)(obj + 0xC) |= 4;
}
