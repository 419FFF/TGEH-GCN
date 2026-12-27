#include "common.h"

void fn_800B0214(u16 mask) {
    extern u16 lbl_80213140[];

    lbl_80213140[0x1058 / 2] |= mask;
}
