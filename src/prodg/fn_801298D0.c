#include "common.h"

void fn_801298D0(void *arg0) {
    M2C_UNK fn_8015F78C(void *);
    M2C_UNK fn_80169C38(void *);
    M2C_UNK fn_8018DDD0(s32);
    void *temp_r11;

    fn_8018DDD0(M2C_FIELD(arg0, s32 *, 4));
    temp_r11 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_r11, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_r11, u16 *, 0x2A) - 1);
    fn_8015F78C(M2C_FIELD(arg0, void **, 0));
    fn_80169C38(arg0);
}
