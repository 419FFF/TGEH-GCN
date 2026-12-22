#include "common.h"

void fn_80092D58(void) {
    extern u8 lbl_801C5008[];
    extern void *lbl_8026A638;
    void *fn_800CAAC4(void *, int, int);
    void fn_800CAF30(void *, int);
    lbl_8026A638 = fn_800CAAC4(lbl_801C5008, 0x64, 0x280);
    if (lbl_8026A638 != 0) {
        fn_800CAF30(lbl_8026A638, 0);
    }
}
