#include "common.h"

s32 fn_80176368(s32 pa, s32 pb) {
    u8 *a = (u8 *)pa;
    u8 *b = (u8 *)pb;
    s32 c1;
    s32 c2;
    do {
        c1 = (s8)*a++;
        if ((u32)(c1 - 0x61) <= 0x19U) c1 = (s8)(c1 - 0x20);
        c2 = (s8)*b++;
        if ((u32)(c2 - 0x61) <= 0x19U) c2 = (s8)(c2 - 0x20);
    } while (c1 != 0 && c1 == c2);
    return c1 - c2;
}
