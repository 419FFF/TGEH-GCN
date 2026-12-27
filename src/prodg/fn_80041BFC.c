#include "common.h"

typedef struct PathTbl41BFC {
    s32 n;
    f32 (*pts)[4];
} PathTbl41BFC;

typedef struct PathWalker41BFC {
    PathTbl41BFC *tbl;
    u8 sub[0x1C];
    f32 length;
    u8 pad24[0x2C];
    s32 idx;
    s32 cnt;
    f32 speed;
    f32 t;
    f32 rate;
    f32 height;
} PathWalker41BFC;

typedef struct PathIn41BFC {
    f32 x0, z0, x1, z1, speed, dx, dz, pad;
} PathIn41BFC;

typedef struct PathOut41BFC {
    f32 x0, z0, y0, x1, y1, z1, x, z, a, b;
} PathOut41BFC;

typedef struct Vec41BFC {
    f32 x, y, z;
} __attribute__((aligned(8))) Vec41BFC;

typedef struct Lit41BFC {
    f32 x, y, z;
} Lit41BFC;

extern f32 lbl_8026A710;
extern const Lit41BFC lbl_801BFDCC;
extern const Lit41BFC lbl_801BFDD8;
extern void fn_80054A00(void *, PathIn41BFC *);
extern void fn_80054DE4(void *, PathOut41BFC *, f32);
extern void fn_801886F4(Lit41BFC *, Lit41BFC *, Lit41BFC *, f32);
extern f32 fn_800419FC(f32, f32);

int fn_80041BFC(PathWalker41BFC *p, f32 *pos, f32 *ang)
{
    union {
        struct {
            Vec41BFC dir;
            Vec41BFC up;
            Vec41BFC axis;
            PathIn41BFC in;
        } s;
        PathOut41BFC out;
    } u;

    if (p->t == -1.0f) {
        if (p->idx == p->cnt + 1) {
            p->idx = -1;
            return 1;
        }
        if (p->idx == p->tbl->n)
            p->idx = 0;
        *(Lit41BFC *)&u.s.up = lbl_801BFDD8;
        *(Lit41BFC *)&u.s.axis = lbl_801BFDCC;
        fn_801886F4((Lit41BFC *)&u.s.dir, (Lit41BFC *)&u.s.up, (Lit41BFC *)&u.s.axis, *ang);
        u.s.in.x0 = pos[0];
        u.s.in.z0 = pos[2];
        u.s.in.x1 = p->tbl->pts[p->idx][0];
        u.s.in.z1 = p->tbl->pts[p->idx][2];
        u.s.in.dx = u.s.dir.x;
        u.s.in.dz = u.s.dir.z;
        u.s.in.speed = p->speed;
        fn_80054A00(p->sub, &u.s.in);
        p->t = 0.0f;
        p->idx++;
    }
    p->t += p->rate * lbl_8026A710 / p->length;
    fn_80054DE4(p->sub, &u.out, p->t);
    pos[0] = u.out.x;
    pos[2] = u.out.z;
    *ang = fn_800419FC(u.out.x1, u.out.y1);
    if (p->t > 1.0f)
        p->t = -1.0f;
    {
        int prev = p->idx - 1;
        int ix = p->idx;
        f32 a, b;

        if (ix == p->tbl->n)
            ix = 0;
        a = p->tbl->pts[prev][1];
        b = p->tbl->pts[ix][1];
        if (p->t < 0.0f)
            p->height = b;
        else
            p->height = (b - a) * p->t + a;
    }
    return 0;
}
