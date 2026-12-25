#include "common.h"

void fn_8005C02C(float *p) {
    extern void fn_8005BEEC(float *);
    extern void fn_80185E34(float *, float *, float *);
    extern float fn_80185674(float);
    extern void fn_80185E90(float *);
    extern float lbl_801F1FF4[];
    extern float lbl_801F2004[];
    float v[3];
    float s;

    fn_8005BEEC(v);
    fn_80185E34(p, lbl_801F1FF4, lbl_801F2004);
    s = fn_80185674((v[0] * v[0] - v[2] * v[2]) / (p[0] * p[0] + p[2] * p[2]));
    p[0] = p[0] * s;
    p[1] = v[1];
    p[2] = p[2] * s;
    fn_80185E90(p);
}
