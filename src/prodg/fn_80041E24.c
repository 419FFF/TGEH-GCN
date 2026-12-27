#include "common.h"

typedef struct PathTbl {
    s32 n;
    f32 (*pts)[4];
} PathTbl;

typedef struct PathWalker {
    PathTbl *tbl;
    u8 sub[0x1C];
    f32 length;
    u8 pad24[0x2C];
    s32 idx;
    s32 cnt;
    f32 speed;
    f32 t;
    f32 rate;
} PathWalker;

typedef struct PathIn {
    f32 x0, z0, x1, z1, speed, dx, dz, pad;
} PathIn;

typedef struct PathOut {
    f32 x0, z0, y0, x1, y1, z1, x, z, a, b;
} PathOut;

extern f32 lbl_8026A710;
extern void fn_80054A00(void *, PathIn *);
extern void fn_80054DE4(void *, PathOut *, f32);

static inline void PathSetRow(f32 *v, f32 x, f32 y, f32 z)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

int fn_80041E24(PathWalker *p, f32 (*m)[4])
{
    PathIn in;
    PathOut out;

    if (p->t == -1.0f) {
        if (p->idx == p->cnt + 1) {
            p->idx = -1;
            return 1;
        }
        if (p->idx == p->tbl->n)
            p->idx = 0;
        in.x0 = m[3][0];
        in.z0 = m[3][2];
        in.x1 = p->tbl->pts[p->idx][0];
        in.z1 = p->tbl->pts[p->idx][2];
        in.dx = m[2][0];
        in.dz = m[2][2];
        in.speed = p->speed;
        fn_80054A00(p->sub, &in);
        p->t = 0.0f;
        p->idx++;
    }
    p->t += p->rate * lbl_8026A710 / p->length;
    fn_80054DE4(p->sub, &out, p->t);
    m[3][0] = out.x;
    m[3][2] = out.z;
    m[2][0] = out.x1;
    m[2][2] = out.y1;
    m[0][0] = out.x0;
    m[0][2] = out.z0;
    PathSetRow(m[1], 0.0f, 1.0f, 0.0f);
    m[0][1] = 0.0f;
    m[2][1] = 0.0f;
    if (p->t > 1.0f)
        p->t = -1.0f;
    return 0;
}
