#include "common.h"

#pragma c99 on
float fn_80185EC4(float *a, float *b)
{
    float x = a[0] - b[0], y = a[1] - b[1];
    return sqrtf(x * x + y * y);
}
#pragma c99 reset
