#include "common.h"

void fn_8014F668(u16 stride)
{
    extern void *const __GXData;
    u32 *gx = (u32 *)__GXData;
    gx[0x1e8 / 4] = 0;
    gx[0x1e8 / 4] = __rlwimi(gx[0x1e8 / 4], (u16)(stride * 2) >> 5, 0, 22, 31);
    gx[0x1e8 / 4] = __rlwimi(gx[0x1e8 / 4], 0x4D, 24, 0, 7);
}
