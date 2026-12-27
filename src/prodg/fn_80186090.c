#include "common.h"

#pragma c99 on
float fn_80186090(float *a)
{
    return sqrtf(a[0] * a[0] + a[1] * a[1] + a[2] * a[2] + a[3] * a[3]);
}
#pragma c99 reset
