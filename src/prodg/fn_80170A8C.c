#include "common.h"

extern void fn_8017060C(void *spline, float t, void *out, int flag);
extern float fn_80185F04(void *a, void *b);

float fn_80170A8C(int *spline, unsigned int steps)
{
    typedef struct { float x, y, z; } V;
    typedef struct { V v; float w; } Point;
    inline void copy(V *d, const V *s) {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }
    Point prev, cur;
    unsigned int count = spline[0];
    unsigned int i, j;
    float len = 0.0f;

    if (!spline[2])
        count--;
    fn_8017060C(spline, 0.0f, &prev, 0);
    for (i = 0; i != count; i++) {
        for (j = 0; j != steps; j++) {
            fn_8017060C(spline, (float)i + (float)j / (float)steps, &cur, 0);
            len += fn_80185F04(&prev, &cur);
            copy(&prev.v, &cur.v);
        }
    }
    return len;
}
