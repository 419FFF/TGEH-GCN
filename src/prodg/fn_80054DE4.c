#include "common.h"

extern void fn_801857A0(float *s, float *c, float angle);

void fn_80054DE4(float *p, float *o, float t)
{
    float s, c, f;

    if (t < p[0x10]) {
        fn_801857A0(&s, &c, (p[9] - p[8]) * (t / p[0x10]) + p[8]);
        o[6] = p[2] * (c * p[3] + s * p[5]) + p[10];
        o[7] = p[2] * (c * p[4] + s * p[6]) + p[11];
        o[3] = c * p[5] - s * p[3];
        o[4] = c * p[6] - s * p[4];
    } else {
        f = (t - p[0x10]) / (1.0f - p[0x10]);
        o[6] = f * (p[0] - p[0xc]) + p[0xc];
        o[7] = f * (p[1] - p[0xd]) + p[0xd];
        o[3] = p[0xe];
        o[4] = p[0xf];
    }
    o[1] = o[3];
    o[3] = -o[3];
    o[4] = -o[4];
    o[0] = o[4];
}
