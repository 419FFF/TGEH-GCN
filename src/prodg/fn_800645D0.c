#include "common.h"

typedef struct {
    u8 pad0[2];
    s16 i0;
    s16 i1;
    u8 pad6[2];
    f32 k8;
    f32 kC;
    f32 len;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
} Spring645D0;

typedef struct {
    f32 w;
    f32 h;
    u32 nx;
    u32 ny;
    u32 flags;
    f32 k14;
    f32 k18;
    f32 k1C;
    f32 k20;
    f32 k24;
    f32 k28;
    u8 pad2C[0x10];
    f32 k3C;
    f32 k40;
    u8 pad44[0x24];
    u32 count;
    Spring645D0 *springs;
} Grid645D0;

void *fn_80169720(u32, int, int);
void fn_80169C38(void *);
f32 fn_80185674(f32);

void fn_800645D0(Grid645D0 *g)
{
    u32 nx;
    u32 ny;
    u32 x;
    u32 y;
    u32 n;
    f32 dx;
    f32 dy;

    if (g->springs) {
        fn_80169C38(g->springs);
    }
    nx = g->nx;
    ny = g->ny;
    dx = g->w / (f32)(nx - 1);
    dy = g->h / (f32)(ny - 1);
    g->springs = 0;
    g->count = 0;
    if (g->flags & 1) {
        g->count = (nx - 1) * ny + nx * (ny - 1);
    }
    if (g->flags & 2) {
        g->count += (nx - 1) * (ny - 1) * 2;
    }
    if (g->flags & 4) {
        g->count += (nx - 2) * ny + nx * (ny - 2);
    }
    if (g->count) {
        g->springs = fn_80169720(g->count * sizeof(Spring645D0), 1, 1);
        n = 0;
        for (y = 0; y < ny; y++) {
            for (x = 0; x < nx; x++) {
                if (g->flags & 1) {
                    if (y > 0) {
                        g->springs[n].i0 = y * nx + x;
                        g->springs[n].i1 = (y - 1) * nx + x;
                        g->springs[n].k8 = g->k14;
                        g->springs[n].kC = g->k18;
                        g->springs[n].len = dy;
                        n++;
                    }
                    if (x > 0) {
                        g->springs[n].i0 = y * nx + x;
                        g->springs[n].i1 = y * nx + x - 1;
                        g->springs[n].k8 = g->k14;
                        g->springs[n].kC = g->k18;
                        g->springs[n].len = dx;
                        n++;
                    }
                }
                if ((g->flags & 2) && x > 0) {
                    if (y > 0) {
                        g->springs[n].i0 = y * nx + x;
                        g->springs[n].i1 = (y - 1) * nx + x - 1;
                        g->springs[n].k8 = g->k1C;
                        g->springs[n].kC = g->k20;
                        g->springs[n].len = fn_80185674(dy * dy + dx * dx);
                        n++;
                    }
                    if (y < ny - 1) {
                        g->springs[n].i0 = y * nx + x;
                        g->springs[n].i1 = (y + 1) * nx + x - 1;
                        g->springs[n].k8 = g->k1C;
                        g->springs[n].kC = g->k20;
                        g->springs[n].len = fn_80185674(dy * dy + dx * dx);
                        n++;
                    }
                }
                if (g->flags & 4) {
                    if (y > 1) {
                        g->springs[n].i0 = y * nx + x;
                        g->springs[n].i1 = (y - 2) * nx + x;
                        g->springs[n].k8 = g->k24;
                        g->springs[n].kC = g->k28;
                        g->springs[n].len = dy + dy;
                        n++;
                    }
                    if (x > 1) {
                        g->springs[n].i0 = y * nx + x;
                        g->springs[n].i1 = y * nx + x - 2;
                        g->springs[n].k8 = g->k24;
                        g->springs[n].kC = g->k28;
                        g->springs[n].len = dx + dx;
                        n++;
                    }
                }
            }
        }
        for (n = 0; n < g->count; n++) {
            g->springs[n].f1C = g->springs[n].len * g->k3C;
            g->springs[n].f20 = g->springs[n].len * g->k40;
            g->springs[n].f14 = g->springs[n].f1C * g->springs[n].f1C;
            g->springs[n].f18 = g->springs[n].f20 * g->springs[n].f20;
        }
    }
}
