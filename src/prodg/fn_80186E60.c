#include "common.h"

extern void fn_80186DD0(f32 *, f32 *, f32 *);

static inline void copyRotation(f32 *dst, f32 *src)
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

void fn_80186E60(f32 *matrix, f32 *transform)
{
    f32 result[16];

    fn_80186DD0(result, matrix, transform);
    copyRotation(matrix, result);
}
