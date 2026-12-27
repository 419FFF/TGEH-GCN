#include "common.h"

typedef union { long long value; struct { int hi; unsigned lo; } part; } Wide;
double fn_801381A0(long long a) {
    double result = (int)(a >> 32);
    result *= 65536.0;
    result *= 65536.0;
    return result + (unsigned)a;
}
