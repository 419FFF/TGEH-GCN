#include "common.h"

typedef struct { f32 x, y, z; } Vec;
f32 fn_80185FEC(Vec *a, Vec *b);
void fn_801602A8(s32 count, Vec *points, Vec *axis, f32 *outMin, f32 *outMax) {
    f32 min;
    f32 max;
    f32 d;
    s32 i = 1;

    d = fn_80185FEC(points, axis);
    min = d;
    max = d;
    while (i != count) {
        d = fn_80185FEC(&points[i], axis);
        if (d > max) {
            max = d;
        } else if (d < min) {
            min = d;
        }
        i++;
    }
    *outMin = min;
    *outMax = max;
}
