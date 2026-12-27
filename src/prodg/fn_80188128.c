#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Quat_88128;

f32 fn_80185710(f32);
f32 fn_8018577C(f32);

void fn_80188128(Quat_88128 *out, Quat_88128 *a, Quat_88128 *b, f32 t)
{
    f32 s1 = 1.0f;
    f32 d = a->x * b->x + a->y * b->y + a->z * b->z + a->w * b->w;
    f32 s0;

    if (d < 0.0f) {
        d = -d;
        s1 = -s1;
    }
    if (d <= 0.99999f) {
        f32 ang = fn_8018577C(d);
        f32 sn = fn_80185710(ang);

        s0 = fn_80185710((1.0f - t) * ang) / sn;
        s1 *= fn_80185710(t * ang) / sn;
    } else {
        s1 *= t;
        s0 = 1.0f - t;
    }
    out->x = s0 * a->x + s1 * b->x;
    out->y = s0 * a->y + s1 * b->y;
    out->z = s0 * a->z + s1 * b->z;
    out->w = s0 * a->w + s1 * b->w;
}
