#include "common.h"

typedef struct { f32 x, y, z, w; } Vec427;
typedef struct { f32 x, y, z; } Vec3_427;
typedef struct { char pad0[0x2c]; void *model; char pad30[0xe4 - 0x30]; Vec3_427 pos; } Obj427;
typedef struct { char pad[0x48]; Vec427 point; } Hit427;
typedef struct { char data[0x96c]; int count; } Tris427;
extern void fn_8016FFF0(void *, f32 (*)[4]);
extern void fn_80187210(Vec427 *, void *);
extern void fn_80185D18(Vec427 *, Vec427 *);
extern int fn_8011B348(int);
extern int fn_8006B068(Vec427 *, Tris427 *, int, f32);
extern int fn_8006BAB8(Vec427 *, Vec427 *, Tris427 *, Hit427 *, int);
extern void fn_8018702C(Vec427 *, void *);
extern void fn_80185DC8(Vec427 *, Vec427 *);
extern void fn_8016FB30(void *, f32 (*)[4], int);

static inline void copy427(Vec427 *dst, const f32 *src)
{
    dst->x = src[0];
    dst->y = src[1];
    dst->z = src[2];
}

static inline void set427(Vec427 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

void fn_800427B0(Obj427 *obj, f32 height)
{
    f32 mtx[4][4];
    Vec427 pos;
    Vec427 dir;
    Tris427 tris;
    Vec427 p;
    Hit427 hit;
    Vec427 base;

    fn_8016FFF0(obj->model, mtx);
    copy427(&pos, &obj->pos.x);
    pos.y += 100.0f;
    set427(&dir, 0.0f, -500.0f, 0.0f);
    fn_80187210(&pos, mtx);
    fn_80185D18(&dir, &pos);
    tris.count = 0;
    tris.count = fn_8006B068(&pos, &tris, fn_8011B348(**(int **)((char *)obj->model + 0x2c)), 500.0f);
    if (fn_8006BAB8(&pos, &dir, &tris, &hit, 0)) {
        set427(&p, hit.point.x, hit.point.y, hit.point.z);
        copy427(&base, &obj->pos.x);
        base.y = 0.0f;
        fn_8018702C(&p, mtx);
        fn_80185DC8(&p, &base);
        mtx[3][1] = p.y + height;
        fn_8016FB30(obj->model, mtx, 1);
    }
}
