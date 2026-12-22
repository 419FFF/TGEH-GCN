#include "common.h"

void fn_800718B8(u8 *arg0) {
    void fn_8015F78C(s32);
    void fn_80169C38(s32);
    s32 a = *(s32 *)(arg0 + 0x30C);
    if (a != 0) {
        s32 b = *(s32 *)(a + 0x54);
        if (b != 0) {
            *(u16 *)(b + 0x2A) -= 1;
            fn_8015F78C(*(s32 *)(*(s32 *)(arg0 + 0x30C) + 0x54));
        }
        fn_80169C38(*(s32 *)(arg0 + 0x30C));
    }
}
