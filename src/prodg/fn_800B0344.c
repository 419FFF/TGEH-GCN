#include "common.h"

/* identical to fn_800A3F28 (matched), with its names changed by decompdecomp */
void fn_800B0344(void) {
    extern u8 *lbl_8026BF60;
    void fn_8015F78C(u8 *);
    u8 *p = lbl_8026BF60;
    s32 count = M2C_FIELD(p, u16 *, 0x2A);
    M2C_FIELD(p, u16 *, 0x2A) = count - 1;
    fn_8015F78C(p);
}
