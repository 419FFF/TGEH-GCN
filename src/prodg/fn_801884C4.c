#include "common.h"

extern float fn_80185758(float);
extern float fn_80185710(float);
extern void fn_80186980(float (*)[4]);
extern void fn_8018628C(float *, float *);
extern void fn_801873BC(float (*)[4], float);
extern void fn_80186660(float (*)[4], float (*)[4]);
extern void fn_80186B1C(float (*)[4], float (*)[4]);

void fn_801884C4(float (*m)[4], float *axis, float *pivot, float angle)
{
    inline void copy(float (*d)[4], float (*s)[4])
    {
        d[0][0] = s[0][0]; d[0][1] = s[0][1]; d[0][2] = s[0][2]; d[0][3] = s[0][3];
        d[1][0] = s[1][0]; d[1][1] = s[1][1]; d[1][2] = s[1][2]; d[1][3] = s[1][3];
        d[2][0] = s[2][0]; d[2][1] = s[2][1]; d[2][2] = s[2][2]; d[2][3] = s[2][3];
        d[3][0] = s[3][0]; d[3][1] = s[3][1]; d[3][2] = s[3][2]; d[3][3] = s[3][3];
    }
    float c = fn_80185758(angle);
    float s = fn_80185710(angle);
    float n[3];
    float t[4][4];
    float a[4][4];
    float r[4][4];
    float u[4][4];

    fn_80186980(a);
    fn_80186980(r);
    fn_80186980(u);
    fn_8018628C(n, axis);
    a[0][0] = n[0] * n[0]; a[1][0] = n[0] * n[1]; a[2][0] = n[0] * n[2];
    a[0][1] = n[0] * n[1]; a[1][1] = n[1] * n[1]; a[2][1] = n[1] * n[2];
    a[0][2] = n[0] * n[2]; a[1][2] = n[1] * n[2]; a[2][2] = n[2] * n[2];
    r[0][0] = 0.0f; r[1][0] = n[2]; r[2][0] = -n[1];
    r[0][1] = -n[2]; r[1][1] = 0.0f; r[2][1] = n[0];
    r[0][2] = n[1]; r[1][2] = -n[0]; r[2][2] = 0.0f;
    copy(t, a);
    fn_80186980(u);
    fn_801873BC(a, -1.0f);
    fn_80186660(u, a);
    fn_801873BC(u, c);
    fn_80186660(t, u);
    fn_801873BC(r, s);
    fn_80186660(t, r);
    fn_80186980(a);
    m[3][0] -= pivot[0];
    m[3][1] -= pivot[1];
    m[3][2] -= pivot[2];
    fn_80186B1C(m, t);
    m[3][0] += pivot[0];
    m[3][1] += pivot[1];
    m[3][2] += pivot[2];
}
