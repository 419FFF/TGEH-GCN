#include "common.h"

typedef struct { float x, y, z, w; } Vec_12D698;
typedef struct {
    char pad0[0x68];
    int w;
    int h;
    char pad70[4];
    float scale;
    char pad78[8];
    char mtx[0x30];
} Grid_12D698;
extern void fn_80187210(Vec_12D698 *v, void *mtx);

void fn_8012D698(Grid_12D698 *g, int *cell, float *out)
{
    Vec_12D698 v;
    float x, z;

    x = (float)cell[0] + 0.5f;
    z = (float)cell[1] + 0.5f;
    v.x = (x - (float)g->w * 0.5f) * g->scale;
    v.y = 0.0f;
    v.z = (z - (float)g->h * 0.5f) * g->scale;
    fn_80187210(&v, g->mtx);
    out[0] = v.x;
    out[1] = v.z;
}
