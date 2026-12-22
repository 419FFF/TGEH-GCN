#include "common.h"

void fn_800F64BC(void *arg0) {
    M2C_UNK fn_8012C714();
    M2C_UNK fn_8012C77C();
    M2C_UNK fn_8015F78C(void *);
    M2C_UNK fn_8016EDA8(s32);
    void *temp_r11;

    fn_8012C714();
    temp_r11 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_r11, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_r11, u16 *, 0x2A) - 1);
    fn_8015F78C(M2C_FIELD(arg0, void **, 0));
    fn_8016EDA8(M2C_FIELD(arg0, s32 *, 8));
    fn_8012C77C();
}
