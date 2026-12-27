#include "common.h"

f32 fn_80185F84(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f1;

    temp_f1 = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    return (temp_f0 * temp_f0) + (temp_f1 * temp_f1);
}
