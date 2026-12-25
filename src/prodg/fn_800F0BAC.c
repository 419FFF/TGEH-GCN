#include "common.h"

typedef struct { float x, y, z; } VecF0BAC;
typedef struct { float m[3][4]; VecF0BAC pos; } ObjF0BAC;
extern void fn_8016FFF0(int a, ObjF0BAC *b);
extern void fn_80187170(VecF0BAC *out, int a, ObjF0BAC *b);

static inline void CopyF0BAC(VecF0BAC *d, const VecF0BAC *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_800F0BAC(int a, ObjF0BAC *obj) {
    VecF0BAC tmp[1];

    fn_8016FFF0(a, obj);
    fn_80187170(tmp, a, obj);
    CopyF0BAC(&obj->pos, tmp);
}
