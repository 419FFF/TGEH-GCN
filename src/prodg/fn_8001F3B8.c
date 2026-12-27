#include "common.h"

void fn_8001F3B8(void *arg0) {
    void *temp_r9;

    temp_r9 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_r9, s32 *, 8) = 3;
    M2C_FIELD(temp_r9, f32 *, 0x84) = (f32) -M2C_FIELD(temp_r9, f32 *, 0x9C);
}
