#include "common.h"

float fn_801381FC(long long a) {
    double result;
    if ((unsigned long long)a + 0x1FFFFFFFFFFFFFULL > 0x3FFFFFFFFFFFFEULL && ((unsigned)a & 0x7FF))
        a |= 0x800;
    result = (int)(a >> 32);
    result *= 65536.0;
    result *= 65536.0;
    return result + (unsigned)a;
}
