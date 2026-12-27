#include "common.h"

typedef struct { float x, y, z, w; } V_800131E4;
typedef struct { float x, y, z; } P_800131E4;
extern char *lbl_8026BE9C;
extern void fn_8016FFF0(int, float *);
extern void fn_80187210(V_800131E4 *, float *);
extern void fn_80185E34(V_800131E4 *, V_800131E4 *, V_800131E4 *);
extern void fn_80186174(V_800131E4 *);
extern void fn_80185FEC(float *, V_800131E4 *);

void fn_800131E4(char *a)
{
    float m1[16];
    float m2[16];
    V_800131E4 v, p, q;
    inline void get(V_800131E4 *d, P_800131E4 *s)
    {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }

    fn_8016FFF0(*(int *)(a + 0x2C), m1);
    fn_8016FFF0(*(int *)(lbl_8026BE9C + 0x2C), m2);
    get(&p, (P_800131E4 *)(a + 0xE4));
    get(&q, (P_800131E4 *)(lbl_8026BE9C + 0xE4));
    p.y = 0.0f;
    q.y = 0.0f;
    fn_80187210(&p, m1);
    fn_80187210(&q, m2);
    fn_80185E34(&v, &p, &q);
    fn_80186174(&v);
    fn_80185FEC(&m2[8], &v);
}
