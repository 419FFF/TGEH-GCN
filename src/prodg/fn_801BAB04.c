#include "common.h"

typedef struct Range801BA {
    int x0;
    int x1;
    int y0;
    int y1;
    int z0;
    int z1;
} Range801BA;

int fn_801BAB04(Range801BA *r, int (*t)[65][65]) {
    return t[r->x1][r->y1][r->z1] - t[r->x1][r->y1][r->z0] - t[r->x1][r->y0][r->z1] + t[r->x1][r->y0][r->z0]
         - t[r->x0][r->y1][r->z1] + t[r->x0][r->y1][r->z0] + t[r->x0][r->y0][r->z1] - t[r->x0][r->y0][r->z0];
}
