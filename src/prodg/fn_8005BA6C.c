#include "common.h"

typedef struct { float x, y, z, w; } V_8005BA6C;
extern void fn_80185E34(V_8005BA6C *, int, int);
extern float fn_80185FEC(V_8005BA6C *, int);

int fn_8005BA6C(int *p, int q)
{
    V_8005BA6C tmp;
    float a, b, c;

    fn_80185E34(&tmp, q, *p);
    a = fn_80185FEC(&tmp, (int)p + 0x14);
    fn_80185E34(&tmp, q, *p + 0x10);
    b = fn_80185FEC(&tmp, (int)p + 0x24);
    fn_80185E34(&tmp, q, *p + 0x20);
    c = fn_80185FEC(&tmp, (int)p + 0x34);
    if (a <= 0.0f && b <= 0.0f && c <= 0.0f)
        return 1;
    if (a >= 0.0f && b >= 0.0f && c >= 0.0f)
        return 1;
    return 0;
}
