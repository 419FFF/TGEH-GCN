#include "common.h"

void fn_801525DC(u8 enable) {
    extern u8 *const __GXData;
    u32 *reg = (u32 *)(__GXData + 0x1DC);
    *reg = __rlwimi(*reg, enable, 6, 25, 25);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = *reg;
    *(u16 *)(__GXData + 2) = 0;
}
