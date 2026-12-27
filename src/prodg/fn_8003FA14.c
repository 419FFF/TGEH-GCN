#include "common.h"

typedef struct { f32 x, y, z; } Vec3FA14;
typedef struct { s32 x, y; } IVec2FA14;
typedef struct { f32 x, y; } Vec2FA14;
typedef struct {
    u8 pad0[0x68];
    s32 width;
    s32 height;
    u8 pad70[0xC4 - 0x70];
    u8 *types;
} GridFA14;
typedef struct {
    u8 pad0[4];
    GridFA14 *grid;
    s32 width;
    u8 padC[8];
    IVec2FA14 origin;
} MapFA14;
typedef struct {
    s32 active;
    MapFA14 map;
    u8 pad20[8];
    void *nav;
    u8 pad2C[0x118 - 0x2C];
    s32 cells[300];
    s32 count;
    u8 pad5CC[8];
    Vec3FA14 target;
} PathFA14;

extern void fn_8012D910(MapFA14 *, Vec3FA14 *, IVec2FA14 *);
extern s32 fn_8001BA84(void *, s32, s32 *, s32);
extern s32 fn_8012D044(s32, IVec2FA14 *);
extern void fn_8012D550(MapFA14 *, IVec2FA14 *, Vec2FA14 *);
extern s32 fn_8001B9B0(void *, s32 *, s32);

s32 fn_8003FA14(PathFA14 *path, Vec3FA14 *pos) {
    IVec2FA14 cell;
    s32 n;

    inline void toGlobal(MapFA14 *map, IVec2FA14 *c, IVec2FA14 *out)
    {
        out->x = c->x + map->origin.x;
        out->y = c->y + map->origin.y;
    }

    inline s32 isEdge(GridFA14 *grid, IVec2FA14 *c)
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

    inline void copy(Vec3FA14 *d, Vec3FA14 *s)
    {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }

    if (path->active == 0) {
        return 3;
    }
    fn_8012D910(&path->map, pos, &cell);
    if (cell.x < 0 || cell.x > path->map.width - 1 || cell.y < 0 || cell.y > path->map.width - 1) {
        return 1;
    }
    n = fn_8001BA84(path->nav, cell.y * path->map.width + cell.x, path->cells, 300);
    if (n == 0) {
        return 2;
    } else {
        IVec2FA14 global;

        path->count = fn_8001B9B0(path->nav, path->cells, n);
        toGlobal(&path->map, &cell, &global);
        if (!isEdge(path->map.grid, &global)) {
            Vec2FA14 w;

            fn_8012D550(&path->map, &cell, &w);
            path->target.x = w.x;
            path->target.z = w.y;
        } else {
            copy(&path->target, pos);
        }
    }
    return 0;
}
