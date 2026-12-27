#include "common.h"

extern void fn_80186508(float *, float *, float *);
extern float fn_80185FEC(float *, float *);

#define TRI_AXIS(p, pa, q, pb, fa, fb, ha, hb)        \
    p = (pa);                                         \
    q = (pb);                                         \
    if (p < q) { min = p; max = q; }                  \
    else { min = q; max = p; }                        \
    rad = fa * half[ha] + fb * half[hb];              \
    if (min > rad || max < -rad) return 0;

#define TRI_AXIS_REV(p, pa, q, pb, fa, fb, ha, hb)    \
    p = (pa);                                         \
    q = (pb);                                         \
    if (q < p) { min = q; max = p; }                  \
    else { min = p; max = q; }                        \
    rad = fa * half[ha] + fb * half[hb];              \
    if (min > rad || max < -rad) return 0;

#define TRI_MINMAX(x0, x1, x2, r)             \
    min = max = (x0);                         \
    if ((x1) < min) min = (x1);               \
    else if ((x1) > max) max = (x1);          \
    if ((x2) < min) min = (x2);               \
    else if ((x2) > max) max = (x2);          \
    if (min > (r) || max < -(r)) return 0;

#define TRI_LOCAL(out, p)                                            \
    out[0] = (p[0] - m[3][0]) * m[0][0] + (p[1] - m[3][1]) * m[0][1] \
             + (p[2] - m[3][2]) * m[0][2];                           \
    out[1] = (p[0] - m[3][0]) * m[1][0] + (p[1] - m[3][1]) * m[1][1] \
             + (p[2] - m[3][2]) * m[1][2];                           \
    out[2] = (p[0] - m[3][0]) * m[2][0] + (p[1] - m[3][1]) * m[2][1] \
             + (p[2] - m[3][2]) * m[2][2];

int fn_80160F84(float (*m)[4], float *half, int unused, float *a, float *b, float *c)
{
    inline int planeBoxOverlap(float *normal, float d, float *box, float *lo, float *hi) {
        int q;

        for (q = 0; q < 3; q++) {
            if (normal[q] > 0.0f) {
                lo[q] = -box[q];
                hi[q] = box[q];
            } else {
                lo[q] = box[q];
                hi[q] = -box[q];
            }
        }
        if (fn_80185FEC(normal, lo) + d > 0.0f) return 0;
        if (fn_80185FEC(normal, hi) + d >= 0.0f) return 1;
        return 0;
    }
    float v0[4];
    float v1[4];
    float v2[4];
    float e0[4];
    float e1[4];
    float e2[4];
    float normal[4];
    float vmin[4];
    float vmax[4];
    float a0, a1, a2, min, max, rad, fex, fey, fez;

#define TRI_ABS(out, in)    \
    out = (in);             \
    if (out < 0.0f) out = -out;

#define TRI_EDGE_ABS(e)                 \
    {                                   \
        float ex, ey, ez;               \
        TRI_ABS(fex, ex = e[0]);        \
        TRI_ABS(fez, ez = e[2]);        \
    }

    TRI_LOCAL(v0, a);
    TRI_LOCAL(v1, b);
    TRI_LOCAL(v2, c);

    e0[0] = v1[0] - v0[0];
    e0[1] = v1[1] - v0[1];
    e0[2] = v1[2] - v0[2];
    e1[0] = v2[0] - v1[0];
    e1[1] = v2[1] - v1[1];
    e1[2] = v2[2] - v1[2];
    e2[0] = v0[0] - v2[0];
    e2[1] = v0[1] - v2[1];
    e2[2] = v0[2] - v2[2];

    TRI_ABS(fex, e0[0]);
    TRI_ABS(fey, e0[1]);
    TRI_ABS(fez, e0[2]);
    TRI_AXIS(a0, e0[2] * v0[1] - e0[1] * v0[2], a2, e0[2] * v2[1] - e0[1] * v2[2], fez, fey, 1, 2);
    TRI_AXIS(a0, -e0[2] * v0[0] + e0[0] * v0[2], a2, -e0[2] * v2[0] + e0[0] * v2[2], fez, fex, 0, 2);
    TRI_AXIS_REV(a1, e0[1] * v1[0] - e0[0] * v1[1], a2, e0[1] * v2[0] - e0[0] * v2[1], fey, fex, 0, 1);

    {
        float ex = e1[0];
        TRI_ABS(fex, ex);
    }
    {
        float ey = e1[1];
        TRI_ABS(fey, ey);
    }
    {
        float ez = e1[2];
        TRI_ABS(fez, ez);
    }
    TRI_AXIS(a0, e1[2] * v0[1] - e1[1] * v0[2], a2, e1[2] * v2[1] - e1[1] * v2[2], fez, fey, 1, 2);
    TRI_AXIS(a0, -e1[2] * v0[0] + e1[0] * v0[2], a2, -e1[2] * v2[0] + e1[0] * v2[2], fez, fex, 0, 2);
    TRI_AXIS(a0, e1[1] * v0[0] - e1[0] * v0[1], a1, e1[1] * v1[0] - e1[0] * v1[1], fey, fex, 0, 1);

    {
        float ex = e2[0];
        TRI_ABS(fex, ex);
    }
    {
        float ey = e2[1];
        TRI_ABS(fey, ey);
    }
    {
        float ez = e2[2];
        TRI_ABS(fez, ez);
    }
    TRI_AXIS(a0, e2[2] * v0[1] - e2[1] * v0[2], a1, e2[2] * v1[1] - e2[1] * v1[2], fez, fey, 1, 2);
    TRI_AXIS(a0, -e2[2] * v0[0] + e2[0] * v0[2], a1, -e2[2] * v1[0] + e2[0] * v1[2], fez, fex, 0, 2);
    TRI_AXIS_REV(a1, e2[1] * v1[0] - e2[0] * v1[1], a2, e2[1] * v2[0] - e2[0] * v2[1], fey, fex, 0, 1);

    TRI_MINMAX(v0[0], v1[0], v2[0], half[0]);
    TRI_MINMAX(v0[1], v1[1], v2[1], half[1]);
    TRI_MINMAX(v0[2], v1[2], v2[2], half[2]);

    fn_80186508(normal, e0, e1);
    if (!planeBoxOverlap(normal, -fn_80185FEC(normal, v0), half, vmin, vmax)) return 0;
    return 1;
}
