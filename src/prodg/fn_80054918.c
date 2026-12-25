#include "common.h"

f32 fn_80054918(f32 *a, f32 *b) {
    typedef struct { f32 x; f32 y; } Vec2;
    f32 fn_8018577C(f32);
    void fn_80005EFC(Vec2 *, f32);
    Vec2 v;
    f32 d;
    f32 r;

    d = a[0] * b[0] + a[1] * b[1];
    if (d > 1.0f) {
        d = 1.0f;
    } else if (d < -1.0f) {
        d = -1.0f;
    }
    r = fn_8018577C(d);
    v.x = b[0];
    v.y = b[1];
    fn_80005EFC(&v, r);
    d = v.x * a[0] + v.y * a[1];
    if (d < 0.9995f) {
        r = -r;
    }
    if (r < 0.0f) {
        r += 6.2831855f;
    }
    return r;
}
