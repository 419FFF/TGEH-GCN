#include "common.h"

#pragma peephole off
u32 fn_801393D8(void)
{
    extern u8 *lbl_8026C7B0;
    u32 v;

    if (lbl_8026C7B0 == 0 || (v = *(u32 *)(lbl_8026C7B0 + 0x2C)) == 0)
        return 0x10000002;
    return v;
}
