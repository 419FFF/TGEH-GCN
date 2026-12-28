#include "common.h"

s32 fn_801A8ED4(u32 arg0);

u32 fn_801A8AA4(u32 addr)
{
    u32 *pte = (u32 *)fn_801A8ED4(addr);

    return (pte[1] & 0x0FFFF000) + 0x80000000;
}
