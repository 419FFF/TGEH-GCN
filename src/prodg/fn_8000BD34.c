#include "common.h"

typedef struct { float x, y, z, w; } V_8000BD34;
typedef struct { float x, y, z; } P_8000BD34;
extern char *lbl_8026BE9C;
extern void fn_8016FFF0(int, float *);
extern void fn_80187210(V_8000BD34 *, float *);
extern void fn_80185E34(V_8000BD34 *, V_8000BD34 *, V_8000BD34 *);
extern void fn_80186174(V_8000BD34 *);
extern void fn_8018710C(V_8000BD34 *, float *);
extern float fn_80185860(float);

float fn_8000BD34(char *a)
{
    float m1[16];
    float m2[16];
    V_8000BD34 p, q, v;
    float angle;
    inline void get(V_8000BD34 *d, P_8000BD34 *s)
    {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }

    fn_8016FFF0(*(int *)(a + 0x2C), m1);
    fn_8016FFF0(*(int *)(lbl_8026BE9C + 0x2C), m2);
    get(&p, (P_8000BD34 *)(a + 0xE4));
    get(&q, (P_8000BD34 *)(lbl_8026BE9C + 0xE4));
    fn_80187210(&p, m1);
    fn_80187210(&q, m2);
    fn_80185E34(&v, &q, &p);
    v.y = 0.0f;
    fn_80186174(&v);
    fn_8018710C(&v, m1);
    angle = -fn_80185860(v.x / v.z);
    if (angle > 1.2566371f)
        angle = 1.2566371f;
    else if (angle < -1.2566371f)
        angle = -1.2566371f;
    return angle;
}
