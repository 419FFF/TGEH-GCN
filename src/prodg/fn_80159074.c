#include "common.h"

void fn_80159074(u8 *arg0) {
    void fn_8015F78C(s32);
    void fn_8015F8E8(s32);
    void fn_80169C38(s32);
    if (*(s32 *)(arg0 + 0x20) != 0) {
        fn_80169C38(*(s32 *)(arg0 + 0x20));
    }
    if (*(u16 *)(arg0 + 2) & 1) {
        fn_8015F8E8(*(s32 *)(arg0 + 0x1C));
    } else {
        fn_8015F78C(*(s32 *)(arg0 + 0x1C));
    }
}
