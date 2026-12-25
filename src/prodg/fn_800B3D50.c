#include "common.h"

extern float fn_800A56C4(float);
extern void fn_80186980(void *);

void fn_800B3D50(unsigned char *arg0)
{
    float s;

    s = fn_800A56C4(*(float *)(arg0 + 0x54) * 3.14159265f * 2.0f);
    fn_80186980(arg0 + 0x14);
    s *= 0.2f;
    *(float *)(arg0 + 0x28) = 0.9f - s;
    s += 0.9f;
    *(float *)(arg0 + 0x14) = s;
    *(float *)(arg0 + 0x3C) = s;
}
