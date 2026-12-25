#include "common.h"

typedef struct { float x, y, z, w; } V_80069738;
extern float fn_8018577C(float);
extern void fn_80185E34(V_80069738 *, char *, char *);
extern void fn_80186174(V_80069738 *);
extern void fn_80186508(V_80069738 *, V_80069738 *, V_80069738 *);

float fn_80069738(char *p, float a, float b)
{
    V_80069738 n, u, v;
    float t, f;

    fn_80185E34(&u, p + 0x10, p);
    fn_80185E34(&v, p + 0x20, p);
    fn_80186508(&n, &u, &v);
    fn_80186174(&n);
    if (n.y > 1.0f)
        n.y = 1.0f;
    if (n.y < -1.0f)
        n.y = -1.0f;
    t = n.y;
    f = fn_8018577C(t);
    if (t < 0.0f)
        return 0.0f;
    if (f < a || (f >= a && f <= b))
        return 1.0f;
    return 0.0f;
}
