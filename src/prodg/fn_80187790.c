#include "common.h"

void fn_80187790(float *m, float angle)
{
    extern void fn_801857A0(float *, float *, float);
    float s, c;
    float t;

    fn_801857A0(&s, &c, angle);
    t = m[0];
    m[0] = t * c - m[8] * s;
    m[8] = m[8] * c + t * s;
    t = m[1];
    m[1] = t * c - m[9] * s;
    m[9] = m[9] * c + t * s;
    t = m[2];
    m[2] = t * c - m[10] * s;
    m[10] = m[10] * c + t * s;
}
