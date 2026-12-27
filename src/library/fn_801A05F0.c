#include "common.h"

void fn_801A05F0(void) {
    extern unsigned long lbl_8026CE6C;
    extern unsigned long lbl_8024E918[6];
    unsigned long base = (lbl_8026CE6C + 31) & ~31;
    int i;

    for (i = 0; i < 6; i++) {
        lbl_8024E918[i] = base + i * 0x80;
    }
}
