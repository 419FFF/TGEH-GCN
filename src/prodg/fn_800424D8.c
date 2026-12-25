#include "common.h"

typedef struct { float x, y, z; } Vec3_424D8;
typedef struct { float x, y, z, w; } Vec4_424D8;
extern void fn_8018882C(Vec3_424D8 *, Vec3_424D8 *, Vec4_424D8 *);
extern void fn_801886F4(Vec3_424D8 *, Vec3_424D8 *, Vec4_424D8 *, float);
extern const float lbl_801BFF80[];
static inline void copy_424D8(Vec3_424D8 *d, const Vec3_424D8 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_800424D8(Vec3_424D8 *src, Vec3_424D8 *dst, float limit)
{
    Vec4_424D8 q;
    Vec3_424D8 out;

    fn_8018882C(src, dst, &q);
    if (q.w != lbl_801BFF80[0]) {
        if (q.w > lbl_801BFF80[0]) {
            if (q.w > limit) {
                q.w = limit;
            } else {
                copy_424D8(dst, src);
                return;
            }
        } else {
            if (q.w < -limit) {
                q.w = -limit;
            } else {
                copy_424D8(dst, src);
                return;
            }
        }
        fn_801886F4(&out, dst, &q, q.w);
        copy_424D8(dst, &out);
    }
}
