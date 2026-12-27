#include "common.h"

void fn_80186B1C(float *matrix, float *rhs)
{
    extern void fn_801448E0(float *, float *, float *);
    fn_801448E0(matrix, rhs, matrix);
}
