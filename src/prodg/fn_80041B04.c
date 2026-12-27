#include "common.h"

typedef struct {
    float x, y, z, w;
} Vec4;
typedef struct {
    Vec4 side;
    Vec4 up;
    Vec4 fwd;
    Vec4 pos;
} Cam;
extern void fn_80186980(Cam *);
extern void fn_80185E34(Vec4 *, Vec4 *, Vec4 *);
extern void fn_80185D60(Vec4 *, Vec4 *, Vec4 *);
extern void fn_800418E0(Cam *, Vec4 *, Vec4 *);
extern void fn_80186508(void *, void *, void *);
extern void fn_80186174(void *);
extern void fn_80187F24(Cam *);

static inline void setVec(Vec4 *v, float x, float y, float z, float w)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

void fn_80041B04(Cam *cam, Vec4 *a, Vec4 *b, float w, Vec4 *dir)
{
    Vec4 diff;
    Vec4 up;

    fn_80186980(cam);
    fn_80185E34(&cam->pos, b, a);
    fn_80185D60(&diff, b, a);
    setVec(&up, 0.0f, 1.0f, 0.0f, w);
    fn_800418E0(cam, &up, &diff);
    if (dir != 0) {
        Vec4 *u = &cam->up;
        Vec4 *f = &cam->fwd;
        u->x = dir->x;
        u->y = dir->y;
        u->z = dir->z;
        fn_80186508(cam, dir, f);
        fn_80186174(cam);
        fn_80186508(f, cam, u);
        fn_80186174(f);
    }
    fn_80187F24(cam);
}
