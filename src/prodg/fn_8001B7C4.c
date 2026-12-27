#include "common.h"

typedef struct {
    f32 x, y;
} Vec2_1B7C4;

typedef struct {
    u8 type;
    u8 height;
    u8 flags;
    u8 pad;
} Cell_1B7C4;

typedef struct {
    u8 width;
    u8 pad[3];
    Cell_1B7C4 *cells;
} Grid_1B7C4;

f32 fn_80185674(f32);

static inline s32 cellOpen_1B7C4(Grid_1B7C4 *grid, s32 x, s32 y)
{
    return (x + y * grid->width + grid->cells)->flags & 0x10;
}

s32 fn_8001B7C4(Grid_1B7C4 *grid, s32 a, s32 b)
{
    Vec2_1B7C4 p, e, d, q;
    f32 t, step;
    s32 n, i;

    p.x = a % grid->width;
    p.y = a / grid->width;
    e.x = b % grid->width;
    e.y = b / grid->width;
    d.x = e.x - p.x;
    d.y = e.y - p.y;
    n = (s32)(fn_80185674(d.x * d.x + d.y * d.y) * 5.0f);
    step = 1.0f / n;
    t = 0.0f;
    for (i = 0; i != n; i++) {
        t += step;
        q.x = d.x * t + p.x;
        q.y = d.y * t + p.y;
        if (!cellOpen_1B7C4(grid, q.x + 0.5f, q.y + 0.5f)) {
            return 0;
        }
    }
    return 1;
}
