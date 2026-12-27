#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { Vec4 right, up, at, pos; } Matrix;
extern f32 fn_80186174(Vec4 *);
extern Vec4 *fn_80186508(Vec4 *, Vec4 *, Vec4 *);

void fn_80187F24(Matrix *m) {
    m->right.w = 0.0f;
    m->up.w = 0.0f;
    m->at.w = 0.0f;
    fn_80186174(&m->at);
    fn_80186508(&m->up, &m->at, &m->right);
    fn_80186174(&m->up);
    fn_80186508(&m->right, &m->up, &m->at);
}
