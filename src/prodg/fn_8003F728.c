#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3_8003F728;

typedef struct {
    s32 x, y;
} IVec2_8003F728;

typedef struct {
    f32 x, y;
} Vec2_8003F728;

typedef struct {
    u8 pad0[0x68];
    s32 width;
    u8 pad6C[0xB0 - 0x6C];
    f32 originX;
    f32 originY;
    f32 originZ;
} Grid_8003F728;

typedef struct {
    u8 pad0[4];
    Grid_8003F728 *grid;
    s32 width;
    u8 padC[8];
    IVec2_8003F728 origin;
} Map_8003F728;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 flags;
    u8 unk3;
} Cell_8003F728;

typedef struct {
    u8 pad0[4];
    Cell_8003F728 *cells;
} Nav_8003F728;

typedef struct {
    s32 active;
    Map_8003F728 map;
    u8 pad20[8];
    Nav_8003F728 *nav;
    u8 pad2C[0x118 - 0x2C];
    s32 cells[300];
    s32 count;
    u8 pad5CC[8];
    Vec3_8003F728 target;
} Path_8003F728;

extern s32 fn_8012CD24(Grid_8003F728 *, Vec3_8003F728 *);
extern void fn_8012D058(s32, s32, IVec2_8003F728 *);
extern s32 fn_8012D044(s32, IVec2_8003F728 *);
extern f32 fn_80185F84(Vec2_8003F728 *, Vec2_8003F728 *);
extern void fn_8012CD98(Grid_8003F728 *, s32, Vec3_8003F728 *);
extern s32 fn_8001BA84(Nav_8003F728 *, s32, s32 *, s32);
extern s32 fn_8001B9B0(Nav_8003F728 *, s32 *, s32);
extern const f32 lbl_801BFE58[];

s32 fn_8003F728(Path_8003F728 *path, Vec3_8003F728 *pos)
{
    Vec3_8003F728 p;
    IVec2_8003F728 cell;
    IVec2_8003F728 local;
    s32 index;

    inline void set(Vec2_8003F728 *d, f32 x, f32 y)
    {
        d->x = x;
        d->y = y;
    }

    inline void setI(IVec2_8003F728 *d, s32 x, s32 y)
    {
        d->x = x;
        d->y = y;
    }

    inline void toLocal(Map_8003F728 *map, IVec2_8003F728 *c, IVec2_8003F728 *out)
    {
        out->x = c->x - map->origin.x;
        out->y = c->y - map->origin.y;
    }

    inline void toGlobal(Map_8003F728 *map, IVec2_8003F728 *c, IVec2_8003F728 *out)
    {
        out->x = c->x + map->origin.x;
        out->y = c->y + map->origin.y;
    }

    inline void copy(Vec3_8003F728 *d, Vec3_8003F728 *s)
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
        IVec2_8003F728 *pc;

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
        f32 max;
        Cell_8003F728 *c;
        IVec2_8003F728 bestCell;

        index = fn_8012D044(path->map.width, &local);
        i = 0;
        max = lbl_801BFE58[0];
        c = path->nav->cells;
        best = -1;
        for (y = 0; y != path->map.width; y++) {
            for (x = 0; x != path->map.width; x++) {
                if ((c->flags & 0x50) == 0x50) {
                    Vec2_8003F728 a;
                    Vec2_8003F728 b;
                    f32 d;

                    set(&a, local.x, local.y);
                    set(&b, x, y);
                    d = fn_80185F84(&a, &b);
                    if (d > max) {
                        setI(&bestCell, x, y);
                        max = d;
                        best = i;
                    }
                }
                i++;
                c++;
            }
        }
        if (best != -1) {
            Grid_8003F728 *grid;
            s32 n;

            toGlobal(&path->map, &bestCell, &cell);
            index = best;
            grid = path->map.grid;
            fn_8012CD98(grid, fn_8012D044(grid->width, &cell), &p);
            p.x += path->map.grid->originX;
            p.z = p.y + path->map.grid->originZ;
            p.y = lbl_801BFE58[0];
            copy(&path->target, &p);
            n = fn_8001BA84(path->nav, index, path->cells, 300);
            if (n > 2) {
                path->count = fn_8001B9B0(path->nav, path->cells, n);
                return 0;
            }
        }
    }
    return 2;
}
