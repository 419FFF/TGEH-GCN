#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4;
extern f32 fn_80185F04(Vec4 *a, Vec4 *b);
extern void fn_80185E34(Vec4 *out, Vec4 *a, Vec4 *b);
extern f32 fn_80185FEC(Vec4 *a, Vec4 *b);
extern f32 fn_80185674(f32 x);
extern void fn_80186448(Vec4 *out, Vec4 *v, f32 t);
extern void fn_80185D18(Vec4 *out, Vec4 *v);
s32 fn_80160590(Vec4 *p0, Vec4 *p1, Vec4 *center, f32 radius, Vec4 *hit) {
    Vec4 d;
    Vec4 m;
    f32 a;
    f32 b;
    f32 c;
    f32 disc;
    f32 t;

    if (fn_80185F04(p0, center) <= radius) {
        return 0;
    }
    fn_80185E34(&d, p1, p0);
    fn_80185E34(&m, p0, center);
    a = fn_80185FEC(&d, &d);
    b = 2.0f * fn_80185FEC(&d, &m);
    c = fn_80185FEC(&m, &m);
    disc = b * b - 4.0f * a * (c - radius * radius);
    if (!(disc <= 0.0f)) {
        t = (-b - fn_80185674(disc)) / (a + a);
        if (t > 0.0f && t < 1.0f) {
            if (hit != 0) {
                fn_80186448(hit, &d, t);
                fn_80185D18(hit, p0);
            }
            return 1;
        }
    }
    return 0;
}
