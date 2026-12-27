#include "common.h"

struct Vec3 {
    float x, y, z;
};
struct Obj8001C264 {
    char pad0[0x10C];
    float unk10C;
    int unk110;
    int unk114;
};
extern float fn_80185710(float);

void fn_8001C264(struct Obj8001C264 *obj, float *m) {
    if (obj->unk114 != 0) {
        float t = fn_80185710(obj->unk10C);
        struct Vec3 s;

        s.x = (1.0f - t) * (1.0f - 0.95f) + 0.95f;
        s.y = t * (1.0f - 0.9f) + 0.9f;
        s.z = (1.0f - t) * (1.0f - 0.95f) + 0.95f;
        m[0] *= s.x;
        m[1] *= s.y;
        m[2] *= s.z;
        m[4] *= s.x;
        m[5] *= s.y;
        m[6] *= s.z;
        m[8] *= s.x;
        m[9] *= s.y;
        m[10] *= s.z;
        m[13] += t * 5.0f;
    }
}
