#include "common.h"

void fn_8018E940(char *p, float *v) {
    float *dst = (float *)(p + 0x34);
    dst[0] = v[0];
    dst[1] = v[1];
    dst[2] = v[2];
    *(u32 *)(p+12) |= 2;
}
