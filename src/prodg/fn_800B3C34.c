#include "common.h"

extern int lbl_802156E4[];
extern int lbl_8026C000;
extern void fn_801568E8(int);
extern void fn_80125820(int);
extern float fn_800A56C4(float);
extern void fn_80186980(float *);
extern void fn_801878C8(float *, float, float, float);
extern void fn_80186A68(float *, float *, float *);
void fn_800B3C34(float *p, float y) {
    float x = fn_800A56C4(p[21] * 3.14159f * 2.0f) * 0.25f;
    fn_801878C8(p + 5, x, y, x);
}
