#include "common.h"

typedef struct {
    char p0[8];
    float x, y, z;
    char p14[0x44];
} Vert800643E8;

typedef struct {
    float sx, sy;
    unsigned int w, h;
    char p10[0x2C];
    float unk3C, unk40, unk44;
    int p48;
    int count;
    Vert800643E8 *verts;
} Grid800643E8;

extern void *fn_80169720(int, int, int);

Grid800643E8 *fn_800643E8(unsigned int w, unsigned int h, float sx, float sy)
{
    Grid800643E8 *g;
    float dx, dy;
    unsigned int x, y;

    if (w < 2 || h < 2 || sx <= 0.0f)
        return 0;
    if (sy <= 0.0f)
        return 0;
    g = fn_80169720(0x80, 1, 1);
    g->w = w;
    g->h = h;
    g->sx = sx;
    g->sy = sy;
    g->count = w * h;
    g->verts = fn_80169720(g->count * sizeof(Vert800643E8), 1, 1);
    g->unk3C = 1.01f;
    g->unk40 = 0.9f;
    g->unk44 = 100.0f;
    dx = sx / (w - 1);
    dy = sy / (h - 1);
    for (y = 0; y < h; y++) {
        for (x = 0; x < w; x++) {
            g->verts[y * w + x].x = x * dx - sx * 0.5f;
            g->verts[y * w + x].y = 0.0f;
            g->verts[y * w + x].z = y * dy - sy * 0.5f;
        }
    }
    return g;
}
