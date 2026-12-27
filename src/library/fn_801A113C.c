#include "common.h"

void fn_801A113C(void) {
    extern u8 *lbl_8026CE70;
    lbl_8026CE70[0x6A9] = 1;
    *(u8 **)(lbl_8026CE70 + 0x69C) += 2;
    *(u16 *)(lbl_8026CE70 + 0x6AA) = (*(u8 **)(lbl_8026CE70 + 0x69C))[0] << 8 | (*(u8 **)(lbl_8026CE70 + 0x69C))[1];
    *(u8 **)(lbl_8026CE70 + 0x69C) += 2;
    *(u16 *)(lbl_8026CE70 + 0x6AC) = *(u16 *)(lbl_8026CE70 + 0x6AA);
}
