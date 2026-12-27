#include "common.h"

typedef struct Vec4_80172C1C {
    f32 x, y, z, w;
} Vec4_80172C1C;

typedef struct Box_80172C1C {
    void *mesh;
    u8 pad4[0x10];
    f32 ext[3];
    u8 pad20[4];
    Vec4_80172C1C center;
    f32 radius;
} Box_80172C1C;

extern s32 fn_801729E4(void *, Vec4_80172C1C *, Vec4_80172C1C *, void *);
extern f32 fn_80186070(f32 *);
static inline void set_80172C1C(Vec4_80172C1C *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

void fn_80172C1C(Box_80172C1C *box, void *arg) {
    Vec4_80172C1C min;
    Vec4_80172C1C max;

    if (box->radius < 0.0f) {
        set_80172C1C(&min, 3.4028235e+38f, 3.4028235e+38f, 3.4028235e+38f, 1.0f);
        set_80172C1C(&max, -3.4028235e+38f, -3.4028235e+38f, -3.4028235e+38f, 1.0f);
        if (fn_801729E4(box->mesh, &min, &max, arg) && !(min.x > 1000000.0f)) {
            box->center.x = (min.x + max.x) * 0.5f;
            box->center.w = 1.0f;
            box->center.y = (min.y + max.y) * 0.5f;
            box->center.z = (min.z + max.z) * 0.5f;
            box->ext[0] = (max.x - min.x) * 0.5f;
            box->ext[1] = (max.y - min.y) * 0.5f;
            box->ext[2] = (max.z - min.z) * 0.5f;
            box->radius = fn_80186070(box->ext);
        }
    }
}
