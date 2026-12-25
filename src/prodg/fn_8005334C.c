#include "common.h"

extern float fn_80049CB4(char *a);
extern float fn_8000447C(float a, float b);
extern int fn_80133F68();
extern void fn_80186980(float *m);
extern void fn_80158B90(int a, int b, float *m);
extern void fn_80186B1C(float *a, float *b);
extern void fn_80069614(float *m, float *v, int c);
extern void fn_8016FB30(int a, float *m, int c);

static inline void vecCopy(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

float fn_8005334C(char *a, char *p)
{
    float m[16];
    float dir[4];
    float rot[16];
    float ang, d;

    ang = fn_80049CB4(a);
    d = fn_8000447C(ang, *(float *)(p + 0x80));
    if (d > 0.0f) {
        if (d - 0.15f > 0.0f) {
            d -= 0.15f;
            *(float *)(p + 0x80) -= 0.15f;
        } else {
            *(float *)(p + 0x80) = ang;
            d = 0.0f;
        }
    } else {
        if (d + 0.15f < 0.0f) {
            d += 0.15f;
            *(float *)(p + 0x80) += 0.15f;
        } else {
            *(float *)(p + 0x80) = ang;
            d = 0.0f;
        }
    }
    fn_80186980(m);
    vecCopy(&m[12], (float *)(p + 0x54));
    fn_80133F68(dir, 0, 16);
    dir[1] = 1.0f;
    dir[3] = *(float *)(p + 0x80);
    fn_80158B90(*(int *)(a + 0x98), *(int *)(p + 0x84), rot);
    fn_80186B1C(rot, m);
    fn_80069614(m, dir, 0);
    fn_8016FB30(*(int *)(a + 0x2c), m, 0);
    return d;
}
