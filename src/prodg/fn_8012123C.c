#include "common.h"

s32 fn_8012123C(void *a, f32 **args) {
    extern void fn_800B7E7C(s32, u32);
    fn_800B7E7C(*args[1] != 0.0f, (u32)*args[3]);
    return 1;
}
