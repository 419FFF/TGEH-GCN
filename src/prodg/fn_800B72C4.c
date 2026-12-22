#include "common.h"

void fn_800B72C4(void) {
    extern void fn_800B75CC(s32);
    extern u8 lbl_80213140[];
    extern s32 lbl_80214A2C[];
    u8 *bank;
    s32 i;
    s32 j;

    lbl_80214A2C[0] = 0;
    bank = lbl_80213140;
    for (i = 0; i < 6; i++) {
        u8 *slot = (u8 *)(i * 0x2B4 + (u32)bank);

        for (j = 0; j < 8; j++) {
            if ((*(u16 *)(slot + 0x2BE) >> j) & 1) {
                lbl_80214A2C[0]++;
            }
        }
    }
    if (lbl_80214A2C[0] != -1) {
        fn_800B75CC(1);
    }
}
