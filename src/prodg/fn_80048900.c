#include "common.h"

extern char *lbl_8026BE9C;
extern float fn_8000447C(float a, float b);
extern float fn_800419FC(float a, float b);
extern void fn_801700B4(int a, int *m);
extern void fn_80185E34(float *d, float *a, float *b);
extern void fn_80186174(float *v);
extern void fn_80187210(float *v, int m);

static inline void vecCopy(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

float fn_80048900(char *a, char *b)
{
    float p[4];
    float q[4];
    float v[4];
    int m;
    float ang, d;

    fn_801700B4(*(int *)(lbl_8026BE9C + 0x2C), &m);
    vecCopy(p, (float *)(lbl_8026BE9C + 0xE4));
    vecCopy(q, (float *)(a + 0xE4));
    fn_80187210(p, m);
    fn_80187210(q, (int)(b + 0x27C));
    fn_80185E34(v, p, q);
    v[1] = 0.0f;
    fn_80186174(v);
    ang = fn_800419FC(v[0], v[2]);
    d = fn_8000447C(ang, *(float *)(b + 0x320));
    if (d > 0.0f) {
        d -= 0.05f;
        if (d > 0.0f) {
            *(float *)(b + 0x320) -= 0.05f;
        } else {
            *(float *)(b + 0x320) = ang;
            d = 0.0f;
        }
    } else {
        d += 0.05f;
        if (d < 0.0f) {
            *(float *)(b + 0x320) += 0.05f;
        } else {
            *(float *)(b + 0x320) = ang;
            d = 0.0f;
        }
    }
    return d;
}
