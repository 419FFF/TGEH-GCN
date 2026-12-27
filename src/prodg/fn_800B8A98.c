#include "common.h"

int fn_800B8A98(void) {
    extern u8 *lbl_8026A7BC;
    extern int lbl_8026C1CC;
    u8 *slots = *(u8 **)(lbl_8026A7BC + 0x10);
    return *(s16 *)(slots + lbl_8026C1CC * 24 + 16) == -1;
}
