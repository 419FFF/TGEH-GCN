#include "common.h"

extern void fn_801878C8(void *, float, float, float);
extern float fn_800A56C4(float);
extern void fn_80186980(void *);

void fn_800B3DCC(unsigned char *arg0)
{
    fn_801878C8(arg0 + 0x14, 0.0f, *(float *)(arg0 + 0x54) * 3.14159265f * 2.0f, 0.0f);
}
