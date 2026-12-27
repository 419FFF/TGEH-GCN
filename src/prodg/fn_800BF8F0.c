#include "common.h"

void fn_800BF8F0(void) {
    extern int lbl_8026C218, lbl_8026C0BC;
    void fn_801700B4(int, float **);
    float fn_8018597C(float, float);
    void fn_80186980(float *);
    void fn_801878C8(float *, float, float, float);
    void fn_80185DC8(float *, int);
    void fn_80186B1C(float *, float *);
    void fn_80185D18(float *, int);
    void fn_8016FB30(int, float *, int);
    float a[16], b[16], *p;
    float angle;
    fn_801700B4(lbl_8026C218, &p);
    angle = fn_8018597C(p[8], p[10]) + 3.14159265f;
    fn_80186980(a);
    fn_801878C8(a, 0.0f, angle, 0.0f);
    fn_80186980(b);
    fn_80185DC8(b + 12, lbl_8026C0BC);
    fn_80186B1C(b, a);
    fn_80185D18(b + 12, lbl_8026C0BC);
    fn_8016FB30(lbl_8026C0BC, b, 0);
}
