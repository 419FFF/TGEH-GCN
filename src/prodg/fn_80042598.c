#include "common.h"

typedef struct { float x, y, z, pad; } Vec4f42598;
typedef struct { int unk0, unk4; Vec4f42598 tri[3]; char unk38[0x10]; Vec4f42598 point; } Hit42598;
typedef struct { char buf[0x96c]; int hit; } Col42598;
typedef struct { float x, y, z; } Vec3f42598;
extern void fn_80185D18(Vec4f42598 *out, Vec4f42598 *v);
extern int fn_8011B348(int);
extern int fn_8006B068(Vec4f42598 *, float, void *, int);
extern int fn_8006BAB8(Vec4f42598 *, Vec4f42598 *, void *, Hit42598 *, int);
extern void fn_80185E34(Vec4f42598 *, Vec4f42598 *, Vec4f42598 *);
extern void fn_80186508(Vec4f42598 *, Vec4f42598 *, Vec4f42598 *);
extern void fn_80186174(Vec4f42598 *);
extern void fn_800424D8(Vec4f42598 *, float *, float);
extern const Vec3f42598 lbl_801BFDCC;

static inline void set42598(Vec4f42598 *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void triNormal42598(Vec4f42598 *n, Vec4f42598 *tri)
{
    Vec4f42598 e1;
    Vec4f42598 e2;

    fn_80185E34(&e1, &tri[1], &tri[0]);
    fn_80185E34(&e2, &tri[2], &tri[0]);
    fn_80186508(n, &e1, &e2);
    fn_80186174(n);
}

static inline float approach42598(float cur, float target, float step)
{
    float d = target - cur;
    if (d > step) {
        cur += step;
    } else if (d < -step) {
        cur -= step;
    } else {
        cur = target;
    }
    return cur;
}

void fn_80042598(char *self, char *obj, float *pos, float *up, float dy, float lim, float turn)
{
    Vec4f42598 a;
    Vec4f42598 b;
    Col42598 col;
    Vec4f42598 n;
    Hit42598 hit;
    Vec4f42598 p;

    set42598(&a, pos[0], pos[1], pos[2]);
    a.y += 100.0f;
    set42598(&b, 0.0f, -500.0f - dy, 0.0f);
    fn_80185D18(&b, &a);
    col.hit = fn_8006B068(&a, 500.0f, &col, fn_8011B348(**(int **)(*(char **)(self + 0x2c) + 0x2c)));
    if (col.hit) {
        if (fn_8006BAB8(&a, &b, &col, &hit, 0)) {
            set42598(&p, hit.point.x, hit.point.y, hit.point.z);
            *(float *)(obj + 0x34) = p.y + dy;
            if (up) {
                triNormal42598(&n, hit.tri);
                fn_800424D8(&n, up, turn);
            }
        } else if (up) {
            *(Vec3f42598 *)&p = lbl_801BFDCC;
            fn_800424D8(&p, up, turn);
        }
        if (lim != 0.0f) {
            float y = *(float *)(obj + 0x34);
            *(float *)(obj + 0x34) = pos[1] = approach42598(pos[1], y, lim);
        } else {
            pos[1] = *(float *)(obj + 0x34);
        }
    }
}
