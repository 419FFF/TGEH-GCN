#include "common.h"

void fn_8014E880(u8 num) {
    extern u8 *const __GXData;
    *(u32 *)(__GXData + 0x204) = __rlwimi(*(u32 *)(__GXData + 0x204), num, 0, 28, 31);
    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = 0x103F;
    *(volatile u32 *)0xCC008000 = num;
    *(u32 *)(__GXData + 0x5AC) |= 4;
}
