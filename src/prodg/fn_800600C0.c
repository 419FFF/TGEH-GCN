#include "common.h"

typedef struct { float x, y, z, w; } Vec4_600C0;
typedef struct { float m[4][4]; } Mtx44_600C0;
extern float lbl_8026BE94, lbl_8026BA28;
extern const float lbl_801C1714[];
extern Vec4_600C0 lbl_801F24F0, lbl_801F2500, lbl_801F2510, lbl_801F2520, lbl_801F2530, lbl_801F2540;
extern void *lbl_8026C218;
extern void fn_80186980(Mtx44_600C0 *m);
extern void fn_80188128(Vec4_600C0 *q, Vec4_600C0 *a, Vec4_600C0 *b, float t);
extern void fn_8018827C(Vec4_600C0 *q, Mtx44_600C0 *m);
extern float fn_80185F04(Vec4_600C0 *a, Vec4_600C0 *b);
extern void fn_80186A68(Mtx44_600C0 *a, Mtx44_600C0 *b, Mtx44_600C0 *ab);
extern void fn_8016FB30(void *p, Mtx44_600C0 *m, int n);

static inline void lerp_600C0(Vec4_600C0 *o, const Vec4_600C0 *a, const Vec4_600C0 *b, float t)
{
    o->x = (b->x - a->x) * t + a->x;
    o->y = (b->y - a->y) * t + a->y;
    o->z = (b->z - a->z) * t + a->z;
}

int fn_800600C0(void)
{
    Mtx44_600C0 m0;
    Mtx44_600C0 m1;
    Vec4_600C0 v0;
    Vec4_600C0 v1;
    Vec4_600C0 q;
    float t;
    int done = 0;

    t = (lbl_8026BE94 - lbl_8026BA28) * 2.0f;
    if (t > lbl_801C1714[0]) {
        t = lbl_801C1714[0];
        done = 1;
    }
    lerp_600C0(&v0, &lbl_801F24F0, &lbl_801F2520, t);
    lerp_600C0(&v1, &lbl_801F2500, &lbl_801F2530, t);
    fn_80186980(&m0);
    fn_80188128(&q, &lbl_801F2510, &lbl_801F2540, t);
    fn_8018827C(&q, &m0);
    fn_80186980(&m1);
    m1.m[3][2] = -fn_80185F04(&v0, &v1);
    fn_80186A68(&m0, &m1, &m0);
    m0.m[3][0] = v0.x;
    m0.m[3][1] = v0.y;
    m0.m[3][2] = v0.z;
    fn_8016FB30(lbl_8026C218, &m0, 1);
    return done;
}
