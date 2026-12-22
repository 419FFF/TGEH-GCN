#include "common.h"

void fn_800A3F28(void) {
    extern u8 *lbl_8026BE30;
    void fn_8015F78C(u8 *);
    u8 *p = lbl_8026BE30;
    *(u16 *)(p + 0x2A) -= 1;
    fn_8015F78C(p);
}
