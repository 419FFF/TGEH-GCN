#include "common.h"

void *fn_801AD23C(void) {
    extern u8 lbl_80251A20[][0x300];
    extern u32 lbl_8026CF70;
    extern void *lbl_8026CF74;
    void *buffer = lbl_80251A20[lbl_8026CF70++];
    lbl_8026CF70 %= 2;
    lbl_8026CF74 = lbl_80251A20[lbl_8026CF70];
    return buffer;
}
