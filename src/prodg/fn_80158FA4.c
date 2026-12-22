#include "common.h"

void fn_80158FA4(void *arg0) {
    M2C_UNK fn_8015F918(s32);
    fn_8015F918(M2C_FIELD(arg0, s32 *, 0x1C));
    M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) | 1);
}
