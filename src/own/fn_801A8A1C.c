#include "common.h"

u32 fn_801A8A1C(u32 index) {
    s32 fn_801A8ED4(u32);
    u32 *flags = (u32 *)fn_801A8ED4(index);
    return (flags[1] >> 7) & 1;
}
