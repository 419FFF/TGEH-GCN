#include "common.h"

void fn_80092EE4(u8 *arg0) {
    extern void fn_800CAE10(s32, s32, s32);
    extern s32 lbl_8026A638;

    if (*(s32 *)(arg0 + 0x120) != 0) {
        fn_800CAE10(lbl_8026A638, *(s32 *)(arg0 + 0x124), *(s32 *)(arg0 + 0x120));
        *(s32 *)(arg0 + 0x120) = 0;
        *(s32 *)(arg0 + 0x124) = 0;
    }
}
