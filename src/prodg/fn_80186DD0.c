#include "common.h"

void fn_80186DD0(float *dst, float *lhs, float *rhs)
{
    extern void fn_80186B40(float *, const float *);
    extern void fn_801869D4(float *, float *, float *);
    float tmp[16];
    fn_80186B40(tmp, rhs);
    fn_801869D4(dst, lhs, tmp);
}
