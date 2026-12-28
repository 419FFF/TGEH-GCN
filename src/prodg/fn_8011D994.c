#include "common.h"

s32 fn_8011D994(void *arg0, void *arg1) {
    f32 fn_800ABAC8(void);
    *M2C_FIELD(arg1, f32 **, 4) = fn_800ABAC8() * *M2C_FIELD(arg1, f32 **, 0xC);
    return 1;
}
