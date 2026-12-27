#include "common.h"

typedef struct { float x, y, z, w; } Vec_65460;
typedef struct { unsigned int count; Vec_65460 *pts; } Path_65460;
extern float fn_80185FA8(Vec_65460 *a, Vec_65460 *b);
extern void fn_8017060C(Path_65460 *p, float t, Vec_65460 *out, int flag);

float fn_80065460(Path_65460 *path, Vec_65460 *pos, unsigned int scale)
{
    unsigned int i;
    int j, lo, hi;
    float best = -1.0f;
    float bestDist = 1e8f;
    float d;
    float t;
    Vec_65460 tmp;

    for (i = 0; i < path->count; i++) {
        d = fn_80185FA8(pos, &path->pts[i]);
        if (d < bestDist) {
            bestDist = d;
            best = i;
        }
    }
    lo = ((unsigned int)best - 2) * scale;
    hi = ((unsigned int)best + 2) * scale;
    for (j = lo; j < hi; j++) {
        t = (float)j / (float)scale;
        fn_8017060C(path, t, &tmp, 0);
        d = fn_80185FA8(&tmp, pos);
        if (d < bestDist) {
            bestDist = d;
            best = t;
        }
    }
    return best;
}
