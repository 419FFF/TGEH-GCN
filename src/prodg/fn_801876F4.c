#include "common.h"

extern void fn_801857A0(float*, float*, float);

void fn_801876F4(float* m, float angle) {
    float s, c;
    float t;

    fn_801857A0(&s, &c, angle);
    t = m[4];
    m[4] = t * c + m[8] * s;
    m[8] = m[8] * c - t * s;
    t = m[5];
    m[5] = t * c + m[9] * s;
    m[9] = m[9] * c - t * s;
    t = m[6];
    m[6] = t * c + m[10] * s;
    m[10] = m[10] * c - t * s;
}
