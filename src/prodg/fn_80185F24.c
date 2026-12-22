#include "common.h"

void fn_80185F24(f32 *a, f32 *b) {
    f32 fn_80185674(f32);
    f32 dy = a[1] - b[1];
    f32 dx = a[0] - b[0];
    f32 dz = a[2] - b[2];
    f32 dw = a[3] - b[3];
    fn_80185674(dw * dw + (dz * dz + (dx * dx + dy * dy)));
}
