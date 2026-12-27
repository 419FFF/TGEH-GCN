#include "common.h"

extern int fn_80185CCC(float);
extern void fn_80185E58(float *, float *, float *);
extern void fn_80187264(float *, float *, void *);
extern void fn_8018702C(float *, void *);

void fn_8009A14C(char *self, float *center, float *out) {
    float delta[4];
    float local[4];
    float x;
    float z;

    fn_80185E58(delta, center, (float *)(self + 0x48));
    fn_80187264(local, delta, self);
    x = fn_80185CCC(*(float *)(self + 0x54) / 200.0f) * 200.0f;
    z = fn_80185CCC(*(float *)(self + 0x5c) / 200.0f) * 200.0f;
    if (out) {
        out[0] = 0.0f;
        out[1] = 0.0f;
        out[2] = 0.0f;
        out[4] = 0.0f;
        out[5] = 0.0f;
        out[6] = 0.0f;
        out[8] = 0.0f;
        out[9] = 0.0f;
        out[10] = 0.0f;
    }
    switch (*(int *)(self + 0x44)) {
    case 1:
    case 3:
        if (local[0] > 0.0f) {
            if (local[0] >= *(float *)(self + 0x54)) {
                if (local[2] >= *(float *)(self + 0x5c)) {
                    out[0] = x;
                    out[2] = -z;
                    out[4] = x;
                    out[6] = z;
                    out[8] = -x;
                    out[10] = z;
                } else if (local[2] <= -*(float *)(self + 0x5c)) {
                    out[0] = -x;
                    out[2] = -z;
                    out[4] = x;
                    out[6] = -z;
                    out[8] = x;
                    out[10] = z;
                } else {
                    out[0] = x;
                    out[2] = -z;
                    out[4] = x;
                    out[6] = z;
                    out[8] = x;
                    out[10] = z;
                }
            } else if (local[2] >= 0.0f) {
                out[0] = x;
                out[2] = z;
                out[4] = -x;
                out[6] = z;
                out[8] = -x;
                out[10] = z;
            } else {
                out[0] = -x;
                out[2] = -z;
                out[4] = x;
                out[6] = -z;
                out[8] = x;
                out[10] = -z;
            }
        } else {
            if (local[0] <= -*(float *)(self + 0x54)) {
                if (local[2] >= *(float *)(self + 0x5c)) {
                    out[0] = x;
                    out[2] = z;
                    out[4] = -x;
                    out[6] = z;
                    out[8] = -x;
                    out[10] = -z;
                } else if (local[2] <= -*(float *)(self + 0x5c)) {
                    out[0] = -x;
                    out[2] = z;
                    out[4] = -x;
                    out[6] = -z;
                    out[8] = x;
                    out[10] = -z;
                } else {
                    out[0] = -x;
                    out[2] = z;
                    out[4] = -x;
                    out[6] = -z;
                    out[8] = -x;
                    out[10] = -z;
                }
            } else if (local[2] >= 0.0f) {
                out[0] = x;
                out[2] = z;
                out[4] = -x;
                out[6] = z;
                out[8] = -x;
                out[10] = z;
            } else {
                out[0] = -x;
                out[2] = -z;
                out[4] = x;
                out[6] = -z;
                out[8] = x;
                out[10] = -z;
            }
        }
        break;
    }
    if (out) {
        fn_8018702C(out, self);
        fn_8018702C(out + 4, self);
        fn_8018702C(out + 8, self);
        out[0] += *(float *)(self + 0x48);
        out[2] += *(float *)(self + 0x50);
        out[4] += *(float *)(self + 0x48);
        out[6] += *(float *)(self + 0x50);
        out[8] += *(float *)(self + 0x48);
        out[10] += *(float *)(self + 0x50);
    }
}
