#include "common.h"

void fn_801524FC(u32 mode, u32 src, u32 dst, u32 op) {
    extern u32 *const __GXData;
    u32 reg = __GXData[0x1D0 / 4];
    reg = __rlwimi(reg, mode == 3, 11, 20, 20);
    reg = __rlwimi(reg, mode, 0, 31, 31);
    reg = __rlwimi(reg, mode == 2, 1, 30, 30);
    reg = __rlwimi(reg, op, 12, 16, 19);
    reg = __rlwimi(reg, src, 8, 21, 23);
    reg = __rlwimi(reg, dst, 5, 24, 26);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg;
    __GXData[0x1D0 / 4] = reg;
    ((u16 *)__GXData)[1] = 0;
}
