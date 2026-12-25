#include "common.h"

typedef struct {
    float x, y;
} Vector2;
typedef struct {
    int unk_0x0[26];
    int width;
    int height;
    int unk_0x70;
    float scale;
} Grid;

void fn_8012CD98(Grid *grid, int index, Vector2 *out)
{
    int y = index / grid->width;
    int x = index % grid->width;
    Vector2 half;

    half.x = -(float)(grid->width - 1) * 0.5f;
    half.y = -(float)(grid->height - 1) * 0.5f;
    out->x = ((float)x + half.x) * grid->scale;
    out->y = ((float)y + half.y) * grid->scale;
}
