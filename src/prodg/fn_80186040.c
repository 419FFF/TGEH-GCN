#include "common.h"

void fn_80186040(void *arg0) {
    M2C_UNK fn_80185674(f32);
    f32 temp_f0;
    f32 temp_f1;

    temp_f1 = M2C_FIELD(arg0, f32 *, 4);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0);
    fn_80185674((temp_f0 * temp_f0) + (temp_f1 * temp_f1));
}
