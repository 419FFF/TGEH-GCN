#include "common.h"

void fn_8016D9C0(void *arg0) {
    M2C_UNK fn_8015FB34(s32);
    fn_8015FB34(M2C_FIELD(arg0, s32 *, 0xD8));
    M2C_FIELD(arg0, u16 *, 0x20) = (u16) (M2C_FIELD(arg0, u16 *, 0x20) & 0xBFFF);
}
