#include "common.h"

extern u8 lbl_80268300[];
void fn_801B06D4(void *arg0);

void fn_801B1750(s32 *obj, s32 v) {
    u8 *p = lbl_80268300 + obj[6] * 0x60;
    if (v < 0) {
        v = 0;
    } else if (v > 0x7F) {
        v = 0x7F;
    }
    *(s32 *)(p + 0x14) = v;
    fn_801B06D4(p);
    *(u32 *)(p + 4) |= 0x40000000;
}
