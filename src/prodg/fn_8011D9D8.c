#include "common.h"

s32 fn_8011D9D8(void *ctx, f32 **args) {
    s32 fn_80185C1C(f32);
    u32 fn_800ABB20(s32,s32);
    s32 a=fn_80185C1C(*args[1]);
    s32 b=fn_80185C1C(*args[3]);
    *args[1]=fn_800ABB20(b,a);
    return 1;
}
