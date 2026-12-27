#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4_2D7A4;

typedef struct {
    f32 x, y, z;
} Vec3_2D7A4;

typedef struct {
    s32 x, y;
} IVec2_2D7A4;

typedef struct {
    u8 pad0[0x68];
    s32 width;
    s32 height;
    u8 pad70[4];
    f32 cellSize;
    u8 pad78[8];
    f32 mtx[3][4];
    u8 padB0[0x10];
    s16 *heights;
    u8 *flags;
} Grid_2D7A4;

extern s32 fn_8012D044(s32, IVec2_2D7A4 *);
extern void fn_80187210(Vec4_2D7A4 *, void *);

static inline void Copy_2D7A4(Vec3_2D7A4 *d, const Vec4_2D7A4 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

s32 fn_8012D7A4(Grid_2D7A4 *grid, IVec2_2D7A4 *cell, Vec3_2D7A4 *out) {
    Vec4_2D7A4 v;
    s32 result;
    s32 index = fn_8012D044(grid->width, cell);

    if ((grid->flags[index] & 3) == 3) {
        v.x = (f32)cell->x + 0.5f;
        v.y = (f32)grid->heights[index];
        v.z = (f32)cell->y + 0.5f;
        v.x -= (f32)grid->width * 0.5f;
        v.z -= (f32)grid->height * 0.5f;
        v.x *= grid->cellSize;
        v.z *= grid->cellSize;
        fn_80187210(&v, grid->mtx);
        Copy_2D7A4(out, &v);
        result = 1;
    } else {
        result = 0;
    }
    return result;
}
