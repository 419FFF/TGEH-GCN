#include "common.h"

extern float fn_801449E4(float*);
extern float fn_80186090(float*);

float fn_8018628C(float* out, float* v) {
    float len = fn_801449E4(v);

    if (len == 0.0f) {
        out[0] = 0.0f;
        out[1] = 0.0f;
        out[2] = 1.0f;
    } else {
        float scale = 1.0f / len;
        out[0] = v[0] * scale;
        out[1] = v[1] * scale;
        out[2] = v[2] * scale;
    }
    return len;
}
