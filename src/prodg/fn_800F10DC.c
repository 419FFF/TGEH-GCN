#include "common.h"

void fn_800F0988(float *, int);
extern float *lbl_8026C218;
extern const float lbl_801CC9B0[], lbl_801CC9B4[];
void fn_8016FFF0(float *, float *);
void fn_80186B8C(float *, float *);
void fn_80187170(float *, float *, float *);
void fn_800F10DC(float *point, float *out) {
    float a[16], b[16], v[3];
    float *cam = lbl_8026C218;
    float *m = b;
    float x, y;
    fn_8016FFF0(cam, a);
    fn_80186B8C(m, a);
    x = cam[55];
    y = cam[56];
    fn_80187170(v, point, m);
    out[0] = v[0] * x * lbl_801CC9B0[0] / v[2];
    out[1] = v[1] * y * lbl_801CC9B4[0] / v[2];
}
extern int lbl_8021D720[];
void fn_800CC738(void);
void fn_800CC7A8(void);
extern int lbl_8021D684[], lbl_8021D5E8[];
void fn_800F08A8(int *, int, int);
float fn_800B3A64(char *);
