#include "common.h"

void fn_8017C0F8(u32 *obj, s32 index, f32 value) {
    if (!obj[1] && obj[2] <= 3 && !index && value > 0.0f) {
        ((u32 *)obj[10])[1] = (u32)value;
    }
}
