#include "common.h"

void fn_801864A4(f32 *out, const f32 *from, const f32 *to, f32 t) {
    out[0] = (to[0] - from[0]) * t + from[0];
    out[1] = (to[1] - from[1]) * t + from[1];
    out[2] = (to[2] - from[2]) * t + from[2];
}
