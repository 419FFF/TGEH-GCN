#include "common.h"

typedef struct V69844 {
    f32 x, y, z;
} __attribute__((aligned(8))) V69844;

typedef struct Lit69844 {
    f32 x, y, z;
} Lit69844;

extern const Lit69844 lbl_801C24E0;
extern void fn_80133F68();
extern void fn_80185E34(V69844 *, f32 *, f32 *);
extern void fn_80186508(V69844 *, V69844 *, V69844 *);
extern void fn_80186174(V69844 *);
extern void fn_801863D0(V69844 *, f32);
extern f32 fn_80069738();
extern void fn_8018628C(V69844 *, f32 *);
extern f32 fn_80185FEC(void *, void *);
extern void fn_80186448(V69844 *, V69844 *, f32);
extern void fn_80185DC8(f32 *, V69844 *);

static inline void Normal69844(V69844 *n, f32 *p)
{
    V69844 a;
    V69844 b;

    fn_80185E34(&a, p + 4, p);
    fn_80185E34(&b, p + 8, p);
    fn_80186508(n, &a, &b);
    fn_80186174(n);
}

static inline void Row69844(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline f32 Slope69844(f32 *p, f32 lo, f32 hi)
{
    f32 m[3][4];

    Row69844(m[0], p);
    Row69844(m[1], p + 4);
    Row69844(m[2], p + 8);
    return ((f32 (*)(f32 (*)[4], f32, f32))fn_80069738)(m, lo, hi);
}

void fn_80069844(f32 *p, f32 *v, s32 *hit)
{
    V69844 c;
    V69844 up;
    V69844 t;
    V69844 dir;
    s32 flags;
    s32 ahead;
    f32 r;

    *(Lit69844 *)&up = lbl_801C24E0;
    fn_80133F68(&dir, 0, 0xC);
    flags = *(s32 *)&p[15] & 0x100;
    if (flags == 0) {
        Normal69844(&c, p);
        fn_80186508(&t, &up, &c);
        fn_80186508(&dir, &t, &c);
        fn_80186174(&dir);
        if (dir.y > 0.0f)
            fn_801863D0(&dir, -1.0f);
        r = Slope69844(p, 0.52359885f, 0.78539824f);
        *hit = flags;
        if (r == 0.0f)
            *hit = 1;
        ahead = 0;
        {
            V69844 tmp;

            if ((v[0] == 0.0f && v[2] == 0.0f) ||
                (fn_8018628C(&tmp, v), tmp.y = 0.0f, fn_80185FEC(&tmp, &dir) >= 0.0f))
                ahead = 1;
            if (*hit) {
                if (!ahead) {
                    f32 d = fn_80185FEC(v, &dir);
                    fn_80186448(&tmp, &dir, d);
                    fn_80185DC8(v, &tmp);
                }
            } else {
                tmp.x = v[0];
                tmp.z = v[2];
                tmp.y = 0.0f;
                fn_801863D0(&tmp, r);
                v[0] = tmp.x;
                v[2] = tmp.z;
            }
        }
    }
}
