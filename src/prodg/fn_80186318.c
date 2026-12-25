#include "common.h"

extern float fn_801449E4(float*);
extern float fn_80186090(float*);

float fn_80186318(float* out, float* v) {
    float len = fn_80186090(v);

    if (len == 0.0f) {
        out[0] = 0.0f;
        out[1] = 0.0f;
        out[2] = 0.0f;
        out[3] = 1.0f;
    } else {
        float scale = 1.0f / len;
        out[0] = v[0] * scale;
        out[1] = v[1] * scale;
        out[2] = v[2] * scale;
        out[3] = v[3] * scale;
    }
    return len;
}
