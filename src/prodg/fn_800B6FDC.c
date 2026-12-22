#include "common.h"

void fn_800B6FDC(u32 arg0) {
    extern void fn_800B7414(s32);
    extern u8 lbl_80213140[];
    u8 *p;

    if (arg0 > 0x7F) {
        arg0 = 0;
    }
    p = lbl_80213140;
    if (arg0 > p[0x1065]) {
        arg0 = p[0x1065];
    }
    if (p[0x1064] != arg0) {
        p[0x1064] = arg0;
        if ((u8)arg0 != 0xFF) {
            fn_800B7414(1);
        }
    }
}
