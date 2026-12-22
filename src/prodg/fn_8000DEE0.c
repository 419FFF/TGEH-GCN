#include "common.h"

void fn_8000DEE0(void *arg0) {
    M2C_UNK fn_80064CFC(s32);
    M2C_UNK fn_8015F78C(void *);
    void *temp_r11;

    fn_80064CFC(M2C_FIELD(arg0, s32 *, 0x100));
    temp_r11 = M2C_FIELD(arg0, void **, 0x104);
    M2C_FIELD(temp_r11, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_r11, u16 *, 0x2A) - 1);
    fn_8015F78C(M2C_FIELD(arg0, void **, 0x104));
}
