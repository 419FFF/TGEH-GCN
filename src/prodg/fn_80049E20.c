#include "common.h"

extern void fn_8016FFF0(int, float *);
extern void fn_80185E34(float *, int, float *);
extern float fn_801860E4(float *);
extern void fn_80042924(char *, int, char *, int, float);
extern void fn_80042598(char *, int, char *, char *, float, float, float);

void fn_80049E20(char *a, int b, char *c)
{
    float m[16];
    float v[4];

    if (*(int *)(c + 0x180) != 0)
        return;
    fn_8016FFF0(*(int *)(a + 0x2C), m);
    fn_80185E34(v, b + 0x30, &m[12]);
    if (!(fn_801860E4(v) > 1e-6f))
        return;
    if (*(unsigned short *)(a + 0x10) & 0x20) {
        if (*(int *)(c + 0x68) != 0 && *(int *)(*(int *)(c + 0x68) + 8) != 0)
            fn_80042924(a, b, c + 0x140, *(int *)(*(int *)(c + 0x68) + 8), *(float *)(c + 0x84));
    } else {
        if (*(int *)(c + 0x94) != 0)
            fn_80042598(a, b, c + 0x140, c + 0x14C, *(float *)(c + 0x84), 0.0f, *(float *)(c + 0x8C));
        else
            fn_80042598(a, b, c + 0x140, 0, *(float *)(c + 0x84), 0.0f, 0.0f);
    }
}
