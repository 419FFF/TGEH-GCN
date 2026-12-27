#include "common.h"

extern void fn_80186174(float *);
extern void fn_80186508(float *, float *, float *);
extern float fn_80185FEC(float *, float *);
extern float fn_8018566C(float);
extern float fn_8018577C(float);
extern void fn_801886F4(float *, float *, float *, float);

static inline void copy3_8018882C(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void fn_8018882C(float *p1, float *p2, float *out)
{
    float b[4];
    float a[4];
    float c[4];
    float d[4];
    float ang;
    float dot;

    copy3_8018882C(b, p2);
    copy3_8018882C(a, p1);
    fn_80186174(b);
    fn_80186174(a);
    fn_80186508(c, a, b);
    if (c[0] == 0.0f && c[1] == 0.0f && c[2] == 0.0f) {
        out[0] = 0.0f;
        out[1] = 0.0f;
        out[2] = 0.0f;
        out[3] = 0.0f;
        return;
    }
    fn_80186174(c);
    dot = fn_80185FEC(b, a);
    if (fn_8018566C(dot) > 1.0f) {
        out[0] = 0.0f;
        out[1] = 0.0f;
        out[2] = 0.0f;
        out[3] = 0.0f;
        return;
    }
    ang = fn_8018577C(dot);
    fn_801886F4(d, b, c, ang);
    if (fn_80185FEC(d, a) < 0.9995f) {
        ang = -ang;
    }
    out[0] = c[0];
    out[1] = c[1];
    out[2] = c[2];
    out[3] = ang;
}
