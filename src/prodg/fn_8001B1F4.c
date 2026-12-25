#include "common.h"

typedef struct Grid {
    u8 size;
    u8 *cells;
    u8 half;
} Grid;

extern void *fn_80169720(int, int, int);

Grid *fn_8001B1F4(u8 *size)
{
    Grid *grid;

    if (!(*size & 1)) {
        (*size)++;
    }
    grid = fn_80169720(sizeof(Grid) + 4, 1, 1);
    grid->cells = fn_80169720(*size * 4 * *size, 1, 1);
    grid->size = *size;
    grid->half = *size >> 1;
    return grid;
}
