#include "common.h"

void fn_8015C540(u8 *obj, f32 a, f32 b, f32 c, f32 d) {
    *(f32 *)(obj + 0x18) = a;
    *(f32 *)(obj + 0x1C) = b;
    *(f32 *)(obj + 0x20) = c;
    *(f32 *)(obj + 0x24) = d;
    *(u32 *)(obj + 0x14) &= ~0x1F;
    if (a > 0.0f) {
        *(u32 *)(obj + 0x14) |= 1;
    }
    if (b > 0.0f) {
        *(u32 *)(obj + 0x14) |= 2;
    }
    if (c > 0.0f) {
        *(u32 *)(obj + 0x14) |= 4;
    }
    if (d > 0.0f) {
        *(u32 *)(obj + 0x14) |= 8;
    }
    if (a != 0.0f || b != 0.0f || c != 0.0f || d != 0.0f) {
        *(u32 *)(obj + 0x14) |= 0x10;
    }
}
