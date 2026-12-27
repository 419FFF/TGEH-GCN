#include "common.h"

f32 fn_800695D0(u32 *obj) {
    extern f32 fn_80170BD4(u32 *);
    if (obj[1] <= 1) return 0.0f;
    return fn_80170BD4(obj + 1);
}
