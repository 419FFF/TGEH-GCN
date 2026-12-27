#include "common.h"

extern float fn_800A56C4(float);
extern void fn_80186980(float *);
extern void fn_801878C8(float *, float, float, float);
extern void fn_80186A68(float *, float *, float *);
void fn_800B3C9C(float *p) {
    float a[16], b[16];
    float x = fn_800A56C4(p[21] * 3.14159f * 2.0f);
    fn_80186980(a);
    a[0] = x * 0.05f + 0.95f;
    a[10] = a[5] = p[5];
    fn_80186980(b);
    x *= 0.25f;
    fn_801878C8(b, x, x, x);
    fn_80186A68(p + 5, b, a);
}
