#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3_800402B8;

typedef struct {
    s32 x, y;
} IVec2_800402B8;

typedef struct {
    f32 x, y;
} Vec2_800402B8;

typedef struct {
    u8 pad0[0x68];
    s32 width;
    u8 pad6C[0xB0 - 0x6C];
    f32 originX;
    f32 originY;
    f32 originZ;
} Grid_800402B8;

typedef struct {
    u8 pad0[4];
    Grid_800402B8 *grid;
    s32 width;
    u8 padC[8];
    IVec2_800402B8 origin;
} Map_800402B8;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 flags;
    u8 unk3;
} Cell_800402B8;

typedef struct {
    u8 pad0[4];
    Cell_800402B8 *cells;
} Nav_800402B8;

typedef struct {
    s32 active;
    Map_800402B8 map;
    u8 pad20[8];
    Nav_800402B8 *nav;
    u8 pad2C[0x118 - 0x2C];
    s32 cells[300];
    s32 count;
    u8 pad5CC[8];
    Vec3_800402B8 target;
} Path_800402B8;

extern s32 fn_8012CD24(Grid_800402B8 *, Vec3_800402B8 *);
extern void fn_8012D058(s32, s32, IVec2_800402B8 *);
extern s32 fn_8012D044(s32, IVec2_800402B8 *);
extern void fn_8012D550(Map_800402B8 *, IVec2_800402B8 *, Vec2_800402B8 *);
extern f32 fn_80185F84(Vec2_800402B8 *, Vec2_800402B8 *);
extern f32 fn_80185EC4(Vec2_800402B8 *, Vec2_800402B8 *);
extern void fn_8012CD98(Grid_800402B8 *, s32, Vec3_800402B8 *);
extern void fn_80185E34(Vec3_800402B8 *, Vec3_800402B8 *, Vec3_800402B8 *);
extern void fn_80186070(Vec3_800402B8 *);
extern s32 fn_8001BA84(Nav_800402B8 *, s32, s32 *, s32);
extern s32 fn_8001B9B0(Nav_800402B8 *, s32 *, s32);

s32 fn_800402B8(Path_800402B8 *path, Vec3_800402B8 *from, Vec3_800402B8 *pos, f32 minDist)
{
    Vec3_800402B8 p;
    Vec3_800402B8 v;
    IVec2_800402B8 cell;
    IVec2_800402B8 local;
    s32 index;

    inline void set(Vec2_800402B8 *d, f32 x, f32 y)
    {
        d->x = x;
        d->y = y;
    }

    inline void setI(IVec2_800402B8 *d, s32 x, s32 y)
    {
        d->x = x;
        d->y = y;
    }

    inline void toLocal(Map_800402B8 *map, IVec2_800402B8 *c, IVec2_800402B8 *out)
    {
        out->x = c->x - map->origin.x;
        out->y = c->y - map->origin.y;
    }

    inline void toGlobal(Map_800402B8 *map, IVec2_800402B8 *c, IVec2_800402B8 *out)
    {
        out->x = c->x + map->origin.x;
        out->y = c->y + map->origin.y;
    }

    inline void copy(Vec3_800402B8 *d, Vec3_800402B8 *s)
    {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }

    if (path->active == 0) {
        return 3;
    }
    {
        s32 n = fn_8012CD24(path->map.grid, pos);
        IVec2_800402B8 *pc;

        if (n == -1) {
            goto outside;
        }
        pc = &cell;
        fn_8012D058(path->map.grid->width, n, pc);
        toLocal(&path->map, pc, &local);
        if (local.x >= 0 && local.x < path->map.width && local.y >= 0 && local.y < path->map.width) {
            goto found;
        }
    }
outside:
    return 1;
found:
    {
        s32 x, y, i, best;
        f32 min;
        Cell_800402B8 *c;
        IVec2_800402B8 bestCell;

        index = fn_8012D044(path->map.width, &local);
        i = 0;
        min = 1000000.0f;
        c = path->nav->cells;
        best = -1;
        for (y = 0; y != path->map.width; y++) {
            for (x = 0; x != path->map.width; x++) {
                if ((c->flags & 0x50) == 0x50) {
                    Vec2_800402B8 a;
                    Vec2_800402B8 b;
                    f32 d;

                    set(&a, local.x, local.y);
                    set(&b, x, y);
                    d = fn_80185F84(&a, &b);
                    if (d < min) {
                        IVec2_800402B8 n;
                        Vec2_800402B8 w;
                        Vec2_800402B8 q;

                        setI(&n, x, y);
                        fn_8012D550(&path->map, &n, &w);
                        set(&q, from->x, from->z);
                        if (fn_80185EC4(&w, &q) > minDist) {
                            setI(&bestCell, x, y);
                            min = d;
                            best = i;
                        }
                    }
                }
                i++;
                c++;
            }
        }
        if (index == best) {
            copy(&path->target, pos);
        } else {
            IVec2_800402B8 g;
            Grid_800402B8 *grid;

            toGlobal(&path->map, &bestCell, &g);
            index = best;
            grid = path->map.grid;
            fn_8012CD98(grid, fn_8012D044(grid->width, &g), &p);
            p.x += path->map.grid->originX;
            p.z = p.y + path->map.grid->originZ;
            p.y = 0.0f;
            fn_80185E34(&v, pos, &p);
            v.y = 0.0f;
            fn_80186070(&v);
            copy(&path->target, &p);
        }
    }
    if (index != -1) {
        s32 n = fn_8001BA84(path->nav, index, path->cells, 300);

        if (n != 0) {
            path->count = fn_8001B9B0(path->nav, path->cells, n);
            return 0;
        }
    }
    return 2;
}
