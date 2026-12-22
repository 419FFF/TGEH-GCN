#include "common.h"

void fn_8016D984(void *arg0) {
    M2C_UNK fn_8015FA6C(s32);
    fn_8015FA6C(M2C_FIELD(arg0, s32 *, 0xD8));
    M2C_FIELD(arg0, u16 *, 0x20) = (u16) (M2C_FIELD(arg0, u16 *, 0x20) | 0x4000);
}
