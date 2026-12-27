#include "common.h"

void fn_8014E564(s32 attr, u32 base, u8 stride) {
    extern u8 *const __GXData;
    s32 index, slot;
    if (attr == 25) attr = 10;
    index = attr - 9;
    base &= 0x3fffffff;
    *(volatile u8 *)0xCC008000 = 8;
    *(volatile u8 *)0xCC008000 = index | 0xA0;
    *(volatile u32 *)0xCC008000 = base;
    slot = index - 12;
    if (slot >= 0 && slot < 4) ((u32 *)(__GXData + 0x88))[slot] = base;
    *(volatile u8 *)0xCC008000 = 8;
    *(volatile u8 *)0xCC008000 = index | 0xB0;
    *(volatile u32 *)0xCC008000 = stride;
    slot = index - 12;
    if (slot >= 0 && slot < 4) ((u32 *)(__GXData + 0x98))[slot] = stride;
}
