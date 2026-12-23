#include "common.h"

typedef struct { int x, y; } Cell_429;
typedef struct { char pad[0x68]; int w; int h; } Grid_429;
extern void fn_8012D96C(Grid_429 *g, float *pos, Cell_429 *out);
extern int fn_8012D7A4(Grid_429 *g, Cell_429 *cell, float *out);

void fn_80042924(int unused, char *obj, float *pos, Grid_429 *grid, float offset)
{
    Cell_429 cell;
    float point[4];

    fn_8012D96C(grid, pos, &cell);
    if (cell.x >= 0 && cell.x < grid->w && cell.y >= 0 && cell.y < grid->h) {
        if (fn_8012D7A4(grid, &cell, point)) {
            pos[1] = *(float *)(obj + 0x34) = point[1] + offset;
        }
    }
}
