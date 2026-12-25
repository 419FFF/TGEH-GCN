#include "common.h"

typedef struct {
    int x;
    int y;
} Cell_80043174;

typedef struct {
    float x;
    float z;
} Point_80043174;

typedef struct {
    char pad0[0x68];
    int width;
    int height;
    char pad70[0xC4 - 0x70];
    unsigned char *cells;
} Grid_80043174;

typedef struct {
    float x;
    float y;
    float z;
} Vec_80043174;

extern int fn_8012D96C(Grid_80043174 *, Vec_80043174 *, Cell_80043174 *);
extern int fn_8012D698(Grid_80043174 *, Cell_80043174 *, Point_80043174 *);

void fn_80043174(Grid_80043174 *grid, Vec_80043174 *pos) {
    Cell_80043174 cur;
    int total;
    int best;
    int x, y, i;
    float bestd;

    fn_8012D96C(grid, pos, &cur);
    total = cur.x + cur.y * grid->width;
    best = -1;
    i = 0;
    bestd = 3.4028235e+38f;
    for (y = 0; y != grid->height; y++) {
        for (x = 0; x != grid->width; x++, i++) {
            if ((grid->cells[i] & 3) == 3) {
                Cell_80043174 in;
                Point_80043174 out;
                float dx, dz, d;

                in.x = x;
                in.y = y;
                fn_8012D698(grid, &in, &out);
                dz = out.z - pos->z;
                dx = out.x - pos->x;
                d = dx * dx + dz * dz;
                if (d < bestd) {
                    bestd = d;
                    best = i;
                }
            }
        }
    }
    if (best != total) {
        Cell_80043174 in;
        Point_80043174 out;

        in.x = best % grid->width;
        in.y = best / grid->width;
        fn_8012D698(grid, &in, &out);
        pos->z = out.z;
        pos->x = out.x;
    }
}
