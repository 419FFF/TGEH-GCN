#include "common.h"

int fn_80041784(char *obj, f32 *pos, f32 *angle) {
    typedef struct { f32 x, y, z, w; } Vec4;
    int fn_8004103C(char *, f32 *, f32 *);
    int fn_80040ECC(int, int, f32 *, void *);
    void fn_80185E34(Vec4 *, f32 *, Vec4 *);
    void fn_80186174(Vec4 *);
    f32 fn_80185FEC(void *, Vec4 *);
    void fn_80040B94(char *);
    inline void copy(Vec4 *d, f32 *s) {
        d->x = s[0];
        d->y = s[1];
        d->z = s[2];
    }
    inline void restore(f32 *d, Vec4 *s) {
        d[0] = s->x;
        d[1] = s->y;
        d[2] = s->z;
    }
    Vec4 saved;
    f32 savedAngle;
    int result;
    char *n;

    copy(&saved, pos);
    n = obj + 0x60C;
    savedAngle = *angle;
    result = fn_8004103C(obj, pos, angle);
    if (fn_80040ECC(*(int *)(obj + 4), *(int *)(obj + 8), pos, n)) {
        Vec4 diff;

        fn_80185E34(&diff, pos, &saved);
        fn_80186174(&diff);
        if (fn_80185FEC(n, &diff) < 0.95f) {
            fn_80040B94(obj);
            restore(pos, &saved);
            *angle = savedAngle;
            *(int *)(obj + 0x608) = 3;
            return 3;
        }
    }
    return result;
}
