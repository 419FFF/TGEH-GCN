#include "common.h"

int fn_800B8AC0(void) {
    extern u8 *lbl_8026A7BC;
    extern int lbl_8026C1CC;
    u8 *slots = *(u8 **)(lbl_8026A7BC + 0x10);
    s16 id = ((s16 (*)[12])slots)[lbl_8026C1CC][8];
    return !(id ^ 1);
}
