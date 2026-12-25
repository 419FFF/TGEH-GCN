#include "common.h"

extern float fn_80185FA8(void *a, void *b);
int fn_800227BC(void *a, void *b, void *c, float radius)
{
    float d[3];
    float best;
    float v;
    float *p;
    int i;

    d[0] = fn_80185FA8(a, b);
    d[1] = fn_80185FA8(b, c);
    d[2] = fn_80185FA8(c, a);
    i = 1;
    best = d[0];
    p = &d[1];
loop:
    v = *p++;
    if (v < best) {
        best = v;
    }
    if (i++ != 2) {
        goto loop;
    }
    return best < radius * radius;
}
