#include "common.h"

extern f32 lbl_8026A39C;

static inline void setThreshold(f32 *out, s32 i, s32 level, const f32 *base, const f32 *easy)
{
    if (i <= level) {
        out[i] = easy[i];
    } else {
        out[i] = base[i];
    }
}

static inline s32 findRange(f32 value, s32 level, const f32 *base, const f32 *easy)
{
    f32 thresholds[5];
    s32 i;

    for (i = 0; i < 4; i++) {
        setThreshold(thresholds, i, level, base, easy);
    }
    for (i = 0; i < 3; i++) {
        if (value >= thresholds[i] && value < thresholds[i + 1]) {
            break;
        }
    }
    return i;
}

s32 fn_80025080(s32 arg0, s32 arg1, s32 level, f32 value)
{
    f32 base[5] = { 0.0f, 0.01f, 0.75f, 0.95f };
    f32 easy[5] = { 0.0f, 0.01f, 0.75f, 0.95f };
    f32 medium[5] = { 0.0f, 0.01f, 0.25f, 0.69f };
    f32 hard[5] = { 0.0f, 0.01f, 0.12f, 0.53f };
    s32 range;

    range = findRange(value, level, base, easy);
    lbl_8026A39C = value;
    return range;
}
