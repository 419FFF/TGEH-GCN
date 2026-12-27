#include "common.h"

extern void fn_80185E34(float *, float *, float *);
extern void fn_80186508(float *, float *, float *);
extern float fn_80185FEC(float *, float *);

int fn_80160354(float *p, float *q, float *a, float *b, float *c, float *out, float *normal)
{
    float e1[3];
    float e2[3];
    float e3[3];
    float n[3];
    float d[3];
    float v[3];
    float hit[3];
    float t[3];
    float x, y, s;

    fn_80185E34(e1, a, b);
    fn_80185E34(e2, b, c);
    fn_80185E34(e3, c, a);
    fn_80186508(n, e1, e2);
    fn_80185E34(d, q, p);
    fn_80185E34(v, a, p);
    x = fn_80185FEC(n, v);
    y = fn_80185FEC(n, d);
    if (y == 0.0f)
        return 0;
    if (x < 0.0f && x < y)
        return 0;
    if (x > 0.0f && x > y)
        return 0;
    s = x / y;
    hit[0] = d[0] * s + p[0];
    hit[1] = d[1] * s + p[1];
    hit[2] = d[2] * s + p[2];
    fn_80186508(t, e1, n);
    x = fn_80185FEC(t, a);
    if (fn_80185FEC(t, hit) < x)
        return 0;
    fn_80186508(t, e2, n);
    x = fn_80185FEC(t, b);
    if (fn_80185FEC(t, hit) < x)
        return 0;
    fn_80186508(t, e3, n);
    x = fn_80185FEC(t, c);
    if (fn_80185FEC(t, hit) < x)
        return 0;
    if (out) {
        out[0] = hit[0];
        out[1] = hit[1];
        out[2] = hit[2];
        if (normal) {
            normal[0] = n[0];
            normal[1] = n[1];
            normal[2] = n[2];
        }
    }
    return 1;
}
