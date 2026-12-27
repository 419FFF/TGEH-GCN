#include "common.h"

void fn_80102C30(u8 *arg0) {
    void fn_80170440(s32, s32);
    u8 *t = *(u8 **)(arg0 + 4);
    *(s32 *)arg0 = 0;
    fn_80170440(*(s32 *)(t + 0x2C), 0);
}
