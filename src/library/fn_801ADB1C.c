#include "common.h"

void fn_801ADB1C(void) {
    u64 fn_80140560();
    void fn_8014CBF0(void *, u32);
    void fn_801AD964(u32);
    void fn_801B2A00(void *);
    extern u8 lbl_80252020[];
    extern u8 lbl_80256A20[];
    extern u32 lbl_8026CF8C;
    extern u32 lbl_8026CF90;
    extern u64 lbl_8026CF98;
    extern u32 lbl_8026CFB8;


    if ((u32) lbl_8026CF90 == 0U) {
        lbl_8026CF98 = fn_80140560();
    }
    if ((u32) lbl_8026CF90 == 1U) {
        lbl_8026CF90 = 0U;
        fn_801AD964(0);
    } else {
        lbl_8026CF90 = 2U;
        fn_801B2A00(lbl_80256A20);
    }
    if ((u32) lbl_8026CFB8 == 1U) {
        fn_8014CBF0(lbl_80252020 + (lbl_8026CF8C * 0x280), 0x280);
        lbl_8026CF8C += 1;
        lbl_8026CF8C %= 3;
    }
}
