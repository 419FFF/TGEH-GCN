#include "common.h"

extern void fn_801857A0(float*, float*, float);

void fn_8018782C(float* m, float angle) {
    float s, c;
    float t;

    fn_801857A0(&s, &c, angle);
    t = m[0];
    m[0] = t * c + m[4] * s;
    m[4] = m[4] * c - t * s;
    t = m[1];
    m[1] = t * c + m[5] * s;
    m[5] = m[5] * c - t * s;
    t = m[2];
    m[2] = t * c + m[6] * s;
    m[6] = m[6] * c - t * s;
}
