#include "common.h"

extern void fn_80186174(float *);
extern void fn_801857A0(float, float *, float *);
extern float fn_80185FEC(float *, float *);
extern void fn_80186508(float *, float *, float *);

void fn_800166C8(float *out, float *src, float *axis, float angle) {
    float rej[4];
    float cross[4];
    float proj[4];
    float sn;
    float cs;
    float d;
    int i;

    fn_80186174(axis);
    fn_801857A0(angle, &sn, &cs);
    d = fn_80185FEC(src, axis);
    for (i = 0; i < 3; i++) {
        proj[i] = axis[i] * d;
        rej[i] = src[i] - proj[i];
    }
    fn_80186508(cross, rej, axis);
    if (cross[0] == 0.0f && cross[1] == 0.0f && cross[2] == 0.0f) {
        out[0] = src[0];
        out[1] = src[1];
        out[2] = src[2];
    } else {
        for (i = 0; i < 3; i++) {
            out[i] = proj[i] + rej[i] * cs + cross[i] * sn;
        }
    }
}
