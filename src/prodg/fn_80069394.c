#include "common.h"

f32 fn_80069394(u32 *obj) {
    extern f32 *fn_80068FC8(u32 *);
    f32 *p = fn_80068FC8(obj);
    if (obj[1] <= 1) return 0.0f;
    return p[2];
}
