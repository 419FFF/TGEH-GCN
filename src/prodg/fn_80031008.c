#include "common.h"

void fn_80031008(f32 *p) {
    extern f32 lbl_8026A710;
    f32 remaining = p[133] - lbl_8026A710;
    p[133] = remaining;
    if (remaining < 0.0f) p[133] = 0.0f;
}
