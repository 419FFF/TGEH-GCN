#include "common.h"

extern void fn_8017060C(void *spline, float t, void *out, int flag);
extern float fn_80185F04(void *a, void *b);

float fn_80170914(u32 *spline, u32 steps, u32 start, u32 end)
{
    typedef struct { float x, y, z; } V;
    typedef struct { V v; float w; } Point;
    inline void copy(V *d, const V *s) {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }
    Point prev, cur;
    u32 k, u, i;
    float len = 0.0f;

    fn_8017060C(spline, (float)start, &prev, 0);
    if (end < start)
        end += *spline;
    for (k = start; k != end; k++) {
        u = k;
        if (u >= *spline)
            u -= *spline;
        for (i = 0; i != steps; i++) {
            fn_8017060C(spline, (float)u + (float)i / (float)steps, &cur, 0);
            len += fn_80185F04(&prev, &cur);
            copy(&prev.v, &cur.v);
        }
    }
    return len;
}
