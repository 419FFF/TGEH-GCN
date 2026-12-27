#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4_2D550;

typedef struct {
    s32 x, y;
} IVec2_2D550;

typedef struct {
    f32 x, y;
} Vec2_2D550;

typedef struct {
    u8 pad0[0x68];
    s32 width;
    s32 height;
    u8 pad70[4];
    f32 cellSize;
    u8 pad78[8];
    f32 mtx[3][4];
} Grid_2D550;

typedef struct {
    u8 pad0[4];
    Grid_2D550 *grid;
    u8 pad8[0x14 - 8];
    IVec2_2D550 origin;
} Map_2D550;

extern void fn_80187210(Vec4_2D550 *, void *);

void fn_8012D550(Map_2D550 *map, IVec2_2D550 *cell, Vec2_2D550 *out) {
    Vec4_2D550 v;
    IVec2_2D550 c;
    Grid_2D550 *grid;

    ({
        IVec2_2D550 *d = &c;
        d->x = cell->x + map->origin.x;
        d->y = cell->y + map->origin.y;
    });
    grid = map->grid;
    ({
        const IVec2_2D550 *s = &c;
        v.x = (f32)s->x + 0.5f;
        v.y = 0.0f;
        v.z = (f32)s->y + 0.5f;
    });
    v.x -= (f32)grid->width * 0.5f;
    v.z -= (f32)grid->height * 0.5f;
    v.x *= grid->cellSize;
    v.z *= grid->cellSize;
    fn_80187210(&v, grid->mtx);
    out->x = v.x;
    out->y = v.z;
}
