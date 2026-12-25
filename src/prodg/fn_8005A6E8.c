#include "common.h"

typedef struct { float x, y, z, w; } V_8005A6E8;
extern float fn_80186070(char *);
extern int fn_80185C1C(float);
extern void fn_8005A144(char *, int, int, float);
extern void fn_80186448(V_8005A6E8 *, char *, float);
extern void fn_80185D18(int, V_8005A6E8 *);
extern void fn_8005A288(char *, int, float);

void fn_8005A6E8(char *p, float *info, int a, int flag, int b, float f)
{
    V_8005A6E8 tmp;
    unsigned int n;
    unsigned int i;

    if (*(int *)(p + 0x18) != 0)
        return;
    *(float *)(p + 4) += info[0];
    n = fn_80185C1C(fn_80186070(p) * 0.95f / info[1]) + 1;
    if (flag) {
        *(int *)(p + 0x10) = 0;
        fn_8005A144(p, b, a, f);
    }
    for (i = 0; i < n; i++) {
        fn_80186448(&tmp, p, 1.0f / (float)n);
        fn_80185D18(a, &tmp);
        fn_8005A288(p, a, info[1]);
    }
}
