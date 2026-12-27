#include "common.h"

char *fn_800F420C(signed char *a, signed char *b, signed char c, signed char d) {
    typedef struct {
        char unk0[12];
    } Cell;
    typedef struct {
        int unk0;
        Cell cells[1][6][16][12];
    } Map;
    extern Map *lbl_8026C3D0;
    extern int lbl_8026AA50;
    extern char lbl_801E2900[];
    Map *map = lbl_8026C3D0;
    signed char x, y, z, w;

    lbl_8026AA50 = 0;
    x = a[0];
    y = a[1];
    z = a[2] + c;
    w = a[3] + d;
    if ((unsigned char)z > 15) {
        lbl_8026AA50 = 1;
        return lbl_801E2900;
    }
    if ((unsigned char)w > 11) {
        lbl_8026AA50 = 1;
        return lbl_801E2900;
    }
    b[0] = x;
    b[1] = y;
    b[2] = z;
    b[3] = w;
    return (char *)&map->cells[x][y][z][w];
}
