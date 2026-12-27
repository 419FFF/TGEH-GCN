#include "common.h"

extern float fn_801879B4(float *);

void fn_80187DC4(float *a, float *m) {
    float inv = 1.0f / fn_801879B4(m);

    a[0] = (m[5] * m[10] - m[9] * m[6]) * inv;
    a[4] = -(m[4] * m[10] - m[8] * m[6]) * inv;
    a[8] = (m[4] * m[9] - m[8] * m[5]) * inv;
    a[1] = -(m[1] * m[10] - m[9] * m[2]) * inv;
    a[5] = (m[0] * m[10] - m[8] * m[2]) * inv;
    a[9] = -(m[0] * m[9] - m[8] * m[1]) * inv;
    a[2] = (m[1] * m[6] - m[5] * m[2]) * inv;
    a[6] = -(m[0] * m[6] - m[4] * m[2]) * inv;
    a[10] = (m[0] * m[5] - m[4] * m[1]) * inv;
}
