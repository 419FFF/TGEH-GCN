#include "common.h"

s32 fn_801A8ED4(u32 arg0);

void fn_801A8A44(u32 addr, int enabled) {
    s32 fn_801A8ED4(u32);
    u32 *pte = (u32 *)fn_801A8ED4(addr);
    if (enabled) {
        pte[1] |= 0x100;
    } else {
        pte[1] &= 0xfffffeff;
    }
}
