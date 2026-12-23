#include "common.h"

extern void fn_80042A74(int a, int b, int c, int d, float e);
typedef struct { float x, y, z, w; } Vec4_429;
typedef struct { unsigned int count; Vec4_429 *pts; } PointList_429;
extern void fn_80185E34(Vec4_429 *out, Vec4_429 *a, Vec4_429 *b);
extern float fn_801860E4(Vec4_429 *v);
typedef struct { int x, y; } Cell_429;
typedef struct { char pad[0x68]; int w; int h; } Grid_429;
extern void fn_8012D96C(Grid_429 *g, float *pos, Cell_429 *out);
extern int fn_8012D7A4(Grid_429 *g, Cell_429 *cell, float *out);

void fn_80042C44(int a, int b, int c, int d, float e, int n)
{
    int count = 1;
    float step;
    int i;

    if (e > 0.0f) {
        count = n;
    }
    step = -e / (float)count;
    for (i = 0; i != count; i++) {
        fn_80042A74(a, b, c, d, step);
    }
}
