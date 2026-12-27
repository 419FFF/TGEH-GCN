#include "common.h"

void fn_8015054C(u8 n) {
    extern u8 *const __GXData;
    *(u32 *)(__GXData + 0x204) = __rlwimi(*(u32 *)(__GXData + 0x204), n, 4, 25, 27);
    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = 0x1009;
    *(volatile u32 *)0xCC008000 = n;
    *(u32 *)(__GXData + 0x5AC) |= 4;
}
