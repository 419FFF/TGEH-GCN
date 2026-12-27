#include "common.h"

/* identical to fn_800B8A98 (matched), with its names changed by decompdecomp */
int fn_800B8A2C(void) {
    extern u8 *lbl_8026A7BC;
    extern int lbl_8026C1D0;
    u8 *slots = *(u8 **)(lbl_8026A7BC + 0x10);
    return *(s16 *)(lbl_8026C1D0 * 24 + slots + 16) == -1;
}
