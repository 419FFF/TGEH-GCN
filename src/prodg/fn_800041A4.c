#include "common.h"

typedef struct { float x, y, z, w; } Vec41A4;
typedef struct { Vec41A4 row0, row1, row2, row3; } Mtx41A4;
typedef struct { float dist, pitch, yaw; } Orbit41A4;
extern void fn_80186980(Mtx41A4 *);
extern float fn_80185710(float);
extern float fn_80185758(float);
extern void fn_80186448(Vec41A4 *, Vec41A4 *, float);
extern void fn_80187170(Vec41A4 *, Vec41A4 *, Vec41A4 *);
extern void fn_80186174(Vec41A4 *);
extern void fn_8018702C(Vec41A4 *, Vec41A4 *);

static inline void set41A4(Vec41A4 *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void copy41A4(Vec41A4 *d, Vec41A4 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_800041A4(Vec41A4 *target, Mtx41A4 *mtx, Orbit41A4 *orbit)
{
    Vec41A4 dir;
    Vec41A4 offset;
    Vec41A4 pos;
    Vec41A4 up;
    Vec41A4 back;
    Vec41A4 right;

    fn_80186980(mtx);
    dir.x = fn_80185710(orbit->pitch) * fn_80185758(orbit->yaw);
    dir.y = fn_80185758(orbit->pitch);
    dir.z = fn_80185710(orbit->pitch) * fn_80185710(orbit->yaw);
    fn_80186448(&offset, &dir, orbit->dist);
    fn_80187170(&pos, &offset, target);
    copy41A4(&mtx->row3, &pos);
    set41A4(&up, -fn_80185758(orbit->pitch) * fn_80185758(orbit->yaw),
            fn_80185710(orbit->pitch),
            -fn_80185758(orbit->pitch) * fn_80185710(orbit->yaw));
    fn_80186174(&up);
    fn_80186448(&back, &dir, -1.0f);
    fn_8018702C(&back, target);
    fn_80186174(&back);
    set41A4(&right, -fn_80185710(orbit->pitch) * fn_80185710(orbit->yaw),
            0.0f,
            fn_80185710(orbit->pitch) * fn_80185758(orbit->yaw));
    fn_80186174(&right);
    fn_8018702C(&right, target);
    fn_8018702C(&up, target);
    copy41A4(&mtx->row0, &right);
    copy41A4(&mtx->row1, &up);
    copy41A4(&mtx->row2, &back);
}
