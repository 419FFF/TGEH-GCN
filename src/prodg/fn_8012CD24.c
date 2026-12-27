#include "common.h"

extern void fn_8012D96C(void *, float *, int *);
typedef struct Grid8012CD24 { char pad[0x68]; int width; int height; } Grid8012CD24;

int fn_8012CD24(Grid8012CD24 *grid, float *pos) {
    int xy[2];

    fn_8012D96C(grid, pos, xy);
    if (xy[0] < 0 || xy[0] >= grid->width || xy[1] < 0 || xy[1] >= grid->height) {
        return -1;
    }
    return xy[0] + xy[1] * grid->width;
}
