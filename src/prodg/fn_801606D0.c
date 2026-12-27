#include "common.h"

s32 fn_801606D0(f32 *center, f32 *p0, f32 *p1, f32 *p2, f32 radius)
{
    typedef struct {
        f32 min, max;
    } Range;
    s32 fn_80160258(Range *, f32, f32, f32, f32);
    void fn_80185D60(f32 *, f32 *, f32 *);
    f32 fn_80185E34(f32 *, f32 *, f32 *);
    f32 fn_80185FEC(f32 *, f32 *);
    void fn_80186174(f32 *);
    void fn_8018628C(f32 *, f32 *);
    void fn_801863D0(f32 *, f32);
    void fn_80186508(f32 *, f32 *, f32 *);
    extern f32 lbl_801DDEB4[];
    f32 v0[4];
    f32 v1[4];
    f32 v2[4];
    f32 e0[4];
    f32 e1[4];
    f32 normal[4];
    f32 axis0[4];
    f32 axis1[4];
    f32 e2[4];
    f32 axis2[4];
    f32 dir0[4];
    f32 dir1[4];
    f32 dir2[4];
    Range range;
    f32 d;
    f32 min, max;

#define PROJECT(axis)                        \
    {                                        \
        f32 d0 = fn_80185FEC(v0, axis);      \
        f32 d1 = fn_80185FEC(v1, axis);      \
        f32 d2 = fn_80185FEC(v2, axis);      \
        min = max = d0;                      \
        if (d1 < min) min = d1;              \
        if (d1 > max) max = d1;              \
        if (d2 < min) min = d2;              \
        if (d2 > max) max = d2;              \
    }                                        \
    if (!fn_80160258(&range, min, max, -radius, radius)) { \
        return 0;                            \
    }

    fn_80185E34(v0, p0, center);
    fn_80185E34(v1, p1, center);
    fn_80185E34(v2, p2, center);
    fn_80185E34(e0, v1, v0);
    fn_80185E34(e1, v2, v1);
    fn_80186508(normal, e0, e1);
    fn_80186174(normal);
    d = fn_80185FEC(normal, v0);
    if (!fn_80160258(&range, d, d, -radius, radius)) {
        return 0;
    }

    fn_80186174(e0);
    fn_801863D0(e0, -fn_80185FEC(e0, v0));
    fn_80185D60(axis0, v0, e0);
    fn_80186174(axis0);
    fn_801863D0(axis0, lbl_801DDEB4[0]);
    PROJECT(axis0)

    fn_80186174(e1);
    fn_801863D0(e1, -fn_80185FEC(e1, v1));
    fn_80185D60(axis1, v1, e1);
    fn_80186174(axis1);
    fn_801863D0(axis1, lbl_801DDEB4[0]);
    PROJECT(axis1)

    fn_80185E34(e2, v0, v2);
    fn_80186174(e2);
    fn_801863D0(e2, -fn_80185FEC(e2, v2));
    fn_80185D60(axis2, v2, e2);
    fn_80186174(axis2);
    fn_801863D0(axis2, lbl_801DDEB4[0]);
    PROJECT(axis2)

    fn_8018628C(dir0, v0);
    fn_801863D0(dir0, lbl_801DDEB4[0]);
    PROJECT(dir0)

    fn_8018628C(dir1, v1);
    fn_801863D0(dir1, lbl_801DDEB4[0]);
    PROJECT(dir1)

    fn_8018628C(dir2, v2);
    fn_801863D0(dir2, lbl_801DDEB4[0]);
    PROJECT(dir2)

    return 1;
}
#undef PROJECT
