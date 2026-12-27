#include "common.h"

extern void fn_80171A7C(int, float *);
extern int lbl_8026B9F4;
extern float lbl_8026B978;
extern float lbl_8026B97C;

void fn_8005FA74(void)
{
    float v[16];

    fn_80171A7C(lbl_8026B9F4, v);
    lbl_8026B978 = v[0] * 2.4f;
    lbl_8026B97C = v[0] * 3.2f;
}
