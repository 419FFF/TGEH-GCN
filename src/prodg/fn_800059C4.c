#include "common.h"

extern const f32 lbl_801BBE00[];
void fn_800059C4(f32 *angle)
{
    const f32 *range = lbl_801BBE00;

    if (*angle < 0.0f)
        *angle += *range;
    if (*angle > *range)
        *angle -= *range;
}
