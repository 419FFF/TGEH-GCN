#include "common.h"

typedef struct {
    unsigned int n;
    int unk4;
    int loop;
} Spline80042CF4;

typedef struct {
    Spline80042CF4 *spline;
    int pingpong;
    int reverse;
} Follow80042CF4;

typedef struct {
    float x, y, z, w;
} Vec80042CF4;

extern float lbl_8026A710;
extern void fn_8017060C(Spline80042CF4 *, float, Vec80042CF4 *, Vec80042CF4 *);
extern float fn_80186070(Vec80042CF4 *);
extern void fn_80186448(void *, Vec80042CF4 *, float);

void fn_80042CF4(Follow80042CF4 *p, float *t, float *out, void *n, float speed)
{
    Vec80042CF4 dir;
    Vec80042CF4 pos;
    float len;

    if (p->reverse)
        speed = -speed;
    fn_8017060C(p->spline, *t, &pos, &dir);
    len = fn_80186070(&dir);
    if (n)
        fn_80186448(n, &dir, 1.0f / len);
    out[0] = pos.x;
    out[1] = pos.y;
    out[2] = pos.z;
    *t += lbl_8026A710 * speed / len;
    if (p->pingpong) {
        if (*t >= (float)(p->spline->n - 1)) {
            *t = 2.0f * (float)(p->spline->n - 1) - *t;
            p->reverse = 1;
        }
        if (*t <= 0.0f) {
            *t = -*t;
            p->reverse = 0;
        }
    } else if (p->spline->loop) {
        if (*t >= (float)p->spline->n)
            *t -= (float)p->spline->n;
    }
}
