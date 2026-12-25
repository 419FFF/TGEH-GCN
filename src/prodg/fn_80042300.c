#include "common.h"

typedef struct { float x, y, z, w; } V_80042300;
typedef struct { float x, y, z; } P_80042300;
extern char *lbl_8026BE9C;
extern void fn_8016FFF0(int, float *);
extern void fn_80187210(V_80042300 *, float *);
extern void fn_80185E34(V_80042300 *, V_80042300 *, V_80042300 *);
extern float fn_80186070(V_80042300 *);
extern void fn_80186448(int, V_80042300 *, float);

float fn_80042300(char *a, int out, float f)
{
    float m1[16];
    float m2[16];
    V_80042300 p, q, v;
    float len;
    inline void get(V_80042300 *d, P_80042300 *s)
    {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }

    fn_8016FFF0(*(int *)(a + 0x2C), m1);
    fn_8016FFF0(*(int *)(lbl_8026BE9C + 0x2C), m2);
    get(&p, (P_80042300 *)(a + 0xE4));
    get(&q, (P_80042300 *)(lbl_8026BE9C + 0xE4));
    p.y = 0.0f;
    q.y = 0.0f;
    fn_80187210(&p, m1);
    fn_80187210(&q, m2);
    p.y -= f;
    fn_80185E34(&v, &q, &p);
    len = fn_80186070(&v);
    if (out)
        fn_80186448(out, &v, 1.0f / len);
    return len;
}
