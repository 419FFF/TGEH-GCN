#include "common.h"

void fn_8014F5EC(u16 x, u16 y, u16 width, u16 height)
{
    extern void *const __GXData;
    ((u32 *)__GXData)[0x1f0 / 4] = 0;
    { u32 reg = ((u32 *)__GXData)[0x1f0 / 4]; reg = __rlwimi(reg, x, 0, 22, 31); ((u32 *)__GXData)[0x1f0 / 4] = reg; }
    { u32 reg = ((u32 *)__GXData)[0x1f0 / 4]; reg = __rlwimi(reg, y, 10, 12, 21); ((u32 *)__GXData)[0x1f0 / 4] = reg; }
    { u32 reg = ((u32 *)__GXData)[0x1f0 / 4]; reg = __rlwimi(reg, 0x49, 24, 0, 7); ((u32 *)__GXData)[0x1f0 / 4] = reg; }
    ((u32 *)__GXData)[0x1f4 / 4] = 0;
    { u32 reg = ((u32 *)__GXData)[0x1f4 / 4]; reg = __rlwimi(reg, width - 1, 0, 22, 31); ((u32 *)__GXData)[0x1f4 / 4] = reg; }
    { u32 reg = ((u32 *)__GXData)[0x1f4 / 4]; reg = __rlwimi(reg, height - 1, 10, 12, 21); ((u32 *)__GXData)[0x1f4 / 4] = reg; }
    { u32 reg = ((u32 *)__GXData)[0x1f4 / 4]; reg = __rlwimi(reg, 0x4A, 24, 0, 7); ((u32 *)__GXData)[0x1f4 / 4] = reg; }
}
