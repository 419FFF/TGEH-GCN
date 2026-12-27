#include "common.h"

void fn_80187170(float *d, float *a, float *b)
{
    d[0] = a[0]*b[0] + a[1]*b[4] + a[2]*b[8] + b[12];
    d[1] = a[0]*b[1] + a[1]*b[5] + a[2]*b[9] + b[13];
    d[2] = a[0]*b[2] + a[1]*b[6] + a[2]*b[10] + b[14];
    d[3] = 1.0f;
}
