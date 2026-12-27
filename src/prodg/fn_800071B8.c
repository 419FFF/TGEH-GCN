#include "common.h"

float fn_800071B8(void *origin, void *basis, float *direction, float *output, float angle, float gravity)
{
    typedef struct { float x, y, z, w; } Vec4f;
    extern float fn_8018566C(float);
    extern float fn_80185674(float);
    extern float fn_8018583C(float);
    extern float fn_8018597C(float, float);
    extern void fn_80186448(Vec4f *, float *, float);
    extern void fn_80185D18(Vec4f *, void *);
    extern void fn_80185E34(Vec4f *, Vec4f *, void *);
    Vec4f delta;
    Vec4f scaled;
    float t = 0.0f;
    float ratio, h, speed, tangent, y, a;
    int still = 0;
    int i;

    if (fn_8018566C(direction[0]) <= 0.000001f && fn_8018566C(direction[1]) <= 0.000001f &&
        fn_8018566C(direction[2]) <= 0.000001f)
        still = 1;
    for (i = 0; i < 5; i++) {
        fn_80186448(&scaled, direction, t);
        fn_80185D18(&scaled, basis);
        fn_80185E34(&delta, &scaled, origin);
        h = fn_80185674(delta.x * delta.x + delta.z * delta.z);
        if (h == 0.0f) {
            ratio = fn_80185674(2.0f / gravity);
            speed = 0.0f;
            tangent = speed;
            break;
        }
        y = delta.y;
        a = angle + fn_8018597C(y, h);
        if (a > 1.39626348f)
            a = 1.39626348f;
        else if (a < -1.39626348f)
            a = -1.39626348f;
        tangent = fn_8018583C(a);
        ratio = gravity / ((y - h * tangent) * 2.0f);
        if (ratio > 0.0f)
            speed = h * fn_80185674(ratio);
        else
            speed = h;
        ratio = h / speed;
        if (still || ratio - t <= 0.1f)
            break;
        t = ratio;
    }
    output[1] = speed * tangent;
    output[0] = delta.x / ratio;
    output[2] = delta.z / ratio;
    return ratio;
}
