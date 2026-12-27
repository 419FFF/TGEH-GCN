#include "common.h"

float fn_80185B2C(void)
{
    extern unsigned int fn_80185B68(void);
    union {
        unsigned int i;
        float f;
    } u;
    float r;

    u.i = (fn_80185B68() & 0x7fffff) | 0x3f800000;
    r = u.f;
    r -= 1.0f;
    return r;
}
