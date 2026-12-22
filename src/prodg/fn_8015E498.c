#include "common.h"

void fn_8015E498(void *arg0) {
    M2C_UNK fn_8015F78C(s32);
    M2C_UNK fn_8015F8E8(s32);
    if (M2C_FIELD(arg0, s32 *, 0x14) & 1) {
        fn_8015F8E8(M2C_FIELD(arg0, s32 *, 0x30));
        return;
    }
    fn_8015F78C(M2C_FIELD(arg0, s32 *, 0x30));
}
