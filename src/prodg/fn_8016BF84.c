#include "common.h"

void fn_8016BF84(void *arg0, void *arg1) {
    void *temp_r8;

    temp_r8 = M2C_FIELD(arg0, void **, 0xB0);
    if (temp_r8 != NULL) {
        M2C_FIELD(temp_r8, f32 *, 0x50) = (f32) (f64) M2C_FIELD(arg1, u8 *, 3);
    }
}
