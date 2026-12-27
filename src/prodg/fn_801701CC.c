#include "common.h"

void fn_801701CC(const u8 *object, f32 *out) {
    const f32 *values = (const f32 *)(object + 0xBC);
    out[0] = M2C_FIELD(object, const f32 *, 0xBC);
    out[1] = values[1];
    out[2] = values[2];
    out[3] = values[3];
}
