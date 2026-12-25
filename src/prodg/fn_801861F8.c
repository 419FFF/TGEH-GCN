#include "common.h"

extern float fn_80186090(float*);
extern void fn_801857A0(float*, float*, float);

float fn_801861F8(float* v) {
    float len = fn_80186090(v);

    if (len == 0.0f) {
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = 0.0f;
        v[3] = 1.0f;
    } else {
        float scale = 1.0f / len;
        v[0] *= scale;
        v[1] *= scale;
        v[2] *= scale;
        v[3] *= scale;
    }
    return len;
}
