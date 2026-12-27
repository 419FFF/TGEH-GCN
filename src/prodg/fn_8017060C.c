#include "common.h"

typedef struct {
    s32 count;
    f32 (*points)[4];
    s32 loop;
} Spline_7060C;

extern s32 fn_80185C1C(f32);

void fn_8017060C(Spline_7060C *spline, f32 t, f32 *pos, f32 *dir)
{
    s32 count = spline->count;
    s32 i;
    s32 i0;
    s32 i2;
    s32 i3;
    s32 k;
    f32 u;
    f32 t2;

    if (!spline->loop) {
        if (t < 0.0f) {
            t = 0.0f;
        }
        if (t > (f32)(count - 1)) {
            t = count - 1;
        }
    }
    i = fn_80185C1C(t);
    i0 = i - 1;
    i2 = i + 1;
    i3 = i + 2;
    u = t - i;
    if (!spline->loop) {
        if (i0 < 0) {
            i0 = 0;
        }
        if (i2 > count - 1) {
            i2 = count - 1;
        }
        if (i3 > count - 1) {
            i3 = count - 1;
        }
    } else {
        i0 %= count;
        i %= count;
        i2 %= count;
        i3 %= count;
        if (i0 < 0) {
            i0 += count;
        }
        if (i < 0) {
            i += count;
        }
        if (i2 < 0) {
            i2 += count;
        }
        if (i3 < 0) {
            i3 += count;
        }
    }
    if (pos) {
        f32 t3, h1, h2, h3, h4;

        t2 = u * u;
        t3 = t2 * u;
        h1 = 2.0f * t3 - 3.0f * t2 + 1.0f;
        h2 = -2.0f * t3 + 3.0f * t2;
        h3 = t3 - 2.0f * t2 + u;
        h4 = t3 - t2;
        for (k = 0; k < 3; k++) {
            pos[k] = h1 * spline->points[i][k] + h2 * spline->points[i2][k]
                + h3 * (spline->points[i2][k] - spline->points[i0][k]) * 0.5f
                + h4 * (spline->points[i3][k] - spline->points[i][k]) * 0.5f;
        }
        pos[3] = 0.0f;
    }
    if (dir) {
        f32 h1, h2, h3, h4;

        t2 = u * u;
        h1 = 6.0f * t2 - 6.0f * u;
        h2 = -6.0f * t2 + 6.0f * u;
        h3 = 3.0f * t2 - 4.0f * u + 1.0f;
        h4 = 3.0f * t2 - 2.0f * u;
        for (k = 0; k < 3; k++) {
            dir[k] = h1 * spline->points[i][k] + h2 * spline->points[i2][k]
                + h3 * (spline->points[i2][k] - spline->points[i0][k]) * 0.5f
                + h4 * (spline->points[i3][k] - spline->points[i][k]) * 0.5f;
        }
        dir[3] = 0.0f;
    }
}
