#include "common.h"

void fn_80186A98(float *matrix, float *transform)
{
    extern void fn_801869D4(float *, float *, float *);
    float tmp[16];
    inline void copy(float *dst, float *src)
    {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[4] = src[4];
        dst[5] = src[5];
        dst[6] = src[6];
        dst[8] = src[8];
        dst[9] = src[9];
        dst[10] = src[10];
    }
    fn_801869D4(tmp, matrix, transform);
    copy(matrix, tmp);
}
