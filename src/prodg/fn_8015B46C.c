#include "common.h"

void fn_8015B46C(void *p, void **params, void *out)
{
    void fn_8015AF30(void *, void *, float (*)[4]);
    void fn_80187510(void *, float (*)[4], float (*)[4], float, float);
    float a[4][4];
    float b[3][4][4];

    fn_8015AF30(p, params[0], a);
    fn_8015AF30(p, params[1], b[0]);
    fn_80187510(out, a, b[0], ((float *)params)[2], ((float *)params)[3]);
}
