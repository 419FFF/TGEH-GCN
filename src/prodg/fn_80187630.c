#include "common.h"

f32 fn_8018583C(f32);

void fn_80187630(f32 *p, f32 fov, f32 aspect, f32 zn, f32 zf) {
    f32 y = 1.0f / fn_8018583C(fov * 0.5f);
    p[1] = 0.0f;
    p[2] = 0.0f;
    p[3] = 0.0f;
    p[4] = 0.0f;
    p[6] = 0.0f;
    p[7] = 0.0f;
    p[8] = 0.0f;
    p[9] = 0.0f;
    p[12] = 0.0f;
    p[13] = 0.0f;
    p[15] = 0.0f;
    p[11] = 1.0f;
    p[0] = y / aspect;
    p[5] = y;
    p[10] = zf / (zn - zf);
    p[14] = zn * zf / (zn - zf);
}
