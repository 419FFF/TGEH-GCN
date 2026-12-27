#include "common.h"

void fn_801529CC(u32 id) {
    extern u32 *const __GXData;
    extern void fn_80152CE8(u32);
    __GXData[32] = __rlwimi(__GXData[32], id, 0, 26, 31);
    fn_80152CE8(0);
}
