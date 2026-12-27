#include "common.h"

extern void fn_801857A0(f32 angle, f32 *s, f32 *c);

void fn_801878C8(f32 *m, f32 x, f32 y, f32 z) {
    f32 sx, cx, sy, cy, sz, cz;
    f32 a, b;

    fn_801857A0(x, &sx, &cx);
    fn_801857A0(y, &sy, &cy);
    fn_801857A0(z, &sz, &cz);
    a = sy * sz;
    b = sy * cz;
    m[8] = sy;
    m[0] = cy * cz;
    m[4] = -(cy * sz);
    m[1] = sx * b + cx * sz;
    m[5] = cx * cz - sx * a;
    m[9] = -(sx * cy);
    m[2] = -(cx * b) + sx * sz;
    m[6] = sx * cz + cx * a;
    m[10] = cx * cy;
}
