#include "common.h"

extern float fn_80166860();

void fn_80055DEC(char *a, char *b, char *c, char *d, char *e, float *out) {
    if (a)
        out[0] = fn_80166860(a);
    else
        out[0] = 0.0f;
    if (b)
        out[1] = fn_80166860(b);
    else
        out[1] = 0.0f;
    if (c)
        out[2] = fn_80166860(c);
    else
        out[2] = 0.0f;
    if (d)
        out[3] = fn_80166860(d);
    else
        out[3] = 0.0f;
    if (c)
        out[2] += fn_80166860(" / ");
    if (d)
        out[3] += fn_80166860(" / ");
    out[4] = fn_80166860(e);
}
