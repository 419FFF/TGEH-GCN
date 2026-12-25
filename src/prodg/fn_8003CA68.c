#include "common.h"

typedef struct { float x, y, z; } Vec3_424D8;
typedef struct { float x, y, z, w; } Vec4_424D8;
extern void fn_8018882C(Vec3_424D8 *, Vec3_424D8 *, Vec4_424D8 *);
extern void fn_801886F4(Vec3_424D8 *, Vec3_424D8 *, Vec4_424D8 *, float);
extern const float lbl_801BFF80[];
extern const float lbl_801BFC20[];
extern void fn_8004AED8(Vec3_424D8 *);
extern void fn_80040B94(int);
extern char *lbl_8026BE9C;
static inline void copy_424D8(Vec3_424D8 *d, const Vec3_424D8 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_8003CA68(char *obj, Vec3_424D8 *pos, float *radius)
{
    char *leader = *(char **)(obj + 0x268);

    if (leader == 0) {
        Vec3_424D8 target;

        fn_8004AED8(&target);
        copy_424D8(pos, &target);
        *radius = *(float *)(obj + 0x78);
    } else {
        copy_424D8(pos, (Vec3_424D8 *)(*(char **)(leader + 0x100) + 0x144));
        *radius = *(float *)(obj + 0x78) * lbl_801BFC20[0];
    }
}
