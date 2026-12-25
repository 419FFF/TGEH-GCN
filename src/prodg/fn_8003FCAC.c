#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3FCAC;

typedef struct {
    s32 x, y;
} IVec2FCAC;

typedef struct {
    f32 x, y;
} Vec2FCAC;

typedef struct {
    u8 pad0[0x68];
    s32 width;
    s32 height;
    u8 pad70[4];
    f32 cellSize;
    u8 pad78[0xC4 - 0x78];
    u8 *types;
} GridFCAC;

typedef struct {
    u8 pad0[4];
    GridFCAC *grid;
    s32 width;
    u8 padC[8];
    IVec2FCAC origin;
} MapFCAC;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 flags;
    u8 unk3;
} CellFCAC;

typedef struct {
    u8 pad0[4];
    CellFCAC *cells;
} NavFCAC;

typedef struct {
    s32 active;
    MapFCAC map;
    u8 pad20[8];
    NavFCAC *nav;
    u8 pad2C[0x118 - 0x2C];
    s32 cells[300];
    s32 count;
    u8 pad5CC[8];
    Vec3FCAC target;
} PathFCAC;

extern void fn_8012D910(MapFCAC *, Vec3FCAC *, IVec2FCAC *);
extern s32 fn_8001BA84(NavFCAC *, s32, s32 *, s32);
extern s32 fn_8012D044(s32, IVec2FCAC *);
extern void fn_8012D550(MapFCAC *, IVec2FCAC *, Vec2FCAC *);
extern f32 fn_80185FA8(Vec3FCAC *, Vec3FCAC *);
extern s32 fn_8001B9B0(NavFCAC *, s32 *, s32);
extern s32 fn_80185CCC(f32);
extern void fn_8012D058(s32, s32, IVec2FCAC *);

s32 fn_8003FCAC(PathFCAC *path, Vec3FCAC *pos, f32 range) {
    Vec3FCAC p;
    IVec2FCAC cell;
    s32 best;
    f32 min;

    inline void toGlobal(MapFCAC *map, IVec2FCAC *c, IVec2FCAC *out)
    {
        out->x = c->x + map->origin.x;
        out->y = c->y + map->origin.y;
    }

    inline s32 isEdge(GridFCAC *grid, IVec2FCAC *c)
    {
        s32 edge;

        if (c->x == 0 || c->x == grid->width - 1 || c->y == 0 || c->y == grid->height - 1) {
            edge = 1;
        } else {
            s32 index = fn_8012D044(grid->width, c);

            edge = 0;
            if (grid->types[index] & 4) {
                edge = 1;
            }
        }
        return edge;
    }

    inline void set(Vec3FCAC *v, f32 vx, f32 vy, f32 vz)
    {
        v->x = vx;
        v->y = vy;
        v->z = vz;
    }

    inline void copy(Vec3FCAC *d, Vec3FCAC *s)
    {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }

    inline void clamp(s32 *v, s32 lo, s32 hi)
    {
        if (*v < lo) {
            *v = lo;
        } else if (*v > hi) {
            *v = hi;
        }
    }

    if (path->active == 0) {
        return 3;
    }
    fn_8012D910(&path->map, pos, &cell);
    if (cell.x >= 0 && cell.x < path->map.width && cell.y >= 0 && cell.y < path->map.width) {
        s32 n = fn_8001BA84(path->nav, cell.y * path->map.width + cell.x, path->cells, 300);

        if (n != 0) {
            IVec2FCAC global;

            toGlobal(&path->map, &cell, &global);
            if (isEdge(path->map.grid, &global)) {
                Vec2FCAC w;

                fn_8012D550(&path->map, &cell, &w);
                p.x = w.x;
                p.z = w.y;
                p.y = pos->y;
            } else {
                set(&p, pos->x, pos->y, pos->z);
            }
            if (fn_80185FA8(pos, &p) <= range * range) {
                n = fn_8001B9B0(path->nav, path->cells, n);
                if (n == 1) {
                    path->count = 2;
                    path->cells[1] = path->cells[0];
                } else {
                    path->count = n;
                }
                copy(&path->target, &p);
                return 0;
            }
        }
    }
    {
        s32 r = fn_80185CCC(range / path->map.grid->cellSize) + 1;
        s32 x0 = cell.x - r;
        s32 x1 = cell.x + r;
        s32 y0 = cell.y - r;
        s32 y1 = cell.y + r;
        s32 index;
        s32 span;
        s32 x, y;

        clamp(&x0, 0, path->map.width - 1);
        clamp(&x1, 0, path->map.width - 1);
        clamp(&y0, 0, path->map.width - 1);
        clamp(&y1, 0, path->map.width - 1);

        min = range * range;
        best = -1;
        span = x1 - x0 + 1;
        index = x0 + y0 * path->map.width;
        for (y = y0; y != y1 + 1; y++) {
            for (x = x0; x != x1 + 1; x++) {
                if ((path->nav->cells[index].flags & 0x50) == 0x50) {
                    IVec2FCAC c;
                    Vec2FCAC w;
                    f32 dx, dz, d;

                    c.x = x;
                    c.y = y;
                    fn_8012D550(&path->map, &c, &w);
                    dx = w.x - pos->x;
                    dz = w.y - pos->z;
                    d = dx * dx + dz * dz;
                    if (d < min) {
                        min = d;
                        best = index;
                    }
                }
                index++;
            }
            index += path->map.width - span;
        }
    }
    if (best != -1) {
        s32 n = fn_8001BA84(path->nav, best, path->cells, 300);

        if (n != 0) {
            IVec2FCAC c;
            Vec2FCAC w;

            fn_8012D058(path->map.width, best, &c);
            fn_8012D550(&path->map, &c, &w);
            path->target.x = w.x;
            path->target.z = w.y;
            path->count = fn_8001B9B0(path->nav, path->cells, n);
            return 0;
        }
    }
    return 2;
}
