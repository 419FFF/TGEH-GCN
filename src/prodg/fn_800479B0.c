#include "common.h"

void fn_800479B0(void *arg0) {
    f32 fn_80185B2C();
    void *temp_r9;

    M2C_FIELD(arg0, f32 *, 0x100) = fn_80185B2C();
    temp_r9 = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(temp_r9, u16 *, 0x20) = (u16) (M2C_FIELD(temp_r9, u16 *, 0x20) & 0xFFFB);
}
