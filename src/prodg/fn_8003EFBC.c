#include "common.h"

extern float fn_800419FC(float x, float z);
extern float fn_8000447C(float a, float b);
extern void fn_801886F4(float *out, const float *from, const float *axis, float angle);
extern void fn_80186174(float *v);
extern void fn_80186508(float *out, const float *a, const float *b);

void fn_8003EFBC(float *obj, float *dir, float step)
{
    inline void set(float *v, float x, float y, float z) {
        v[0] = x;
        v[1] = y;
        v[2] = z;
    }
    float target = fn_800419FC(dir[0], dir[2]);
    float angle = fn_800419FC(obj[8], obj[10]);
    float diff = fn_8000447C(angle, target);

    if (diff > step)
        angle += step;
    else if (diff < -step)
        angle -= step;
    else
        angle = target;
    {
        float up[3] = { 0.0f, 1.0f, 0.0f };
        float front[3] = { 0.0f, 0.0f, 1.0f };
        fn_801886F4(obj + 8, front, up, angle);
    }
    obj[9] = 0.0f;
    fn_80186174(obj + 8);
    set(obj + 4, 0.0f, 1.0f, 0.0f);
    fn_80186508(obj, obj + 4, obj + 8);
    fn_80186174(obj);
}
