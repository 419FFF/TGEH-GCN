#include "common.h"

void fn_80186C88(float *matrix)
{
    extern void fn_80186B40(float *, const float *);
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
    fn_80186B40(tmp, matrix);
    copy(matrix, tmp);
}
