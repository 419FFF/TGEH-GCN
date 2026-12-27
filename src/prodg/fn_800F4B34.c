#include "common.h"

typedef struct { int unk0; int type; int unk8; } Cell_800F4B34;
typedef struct { Cell_800F4B34 cells[16][12]; } Grid_800F4B34;
extern int fn_800F5554(Cell_800F4B34 *);
int fn_800F4B34(Grid_800F4B34 *grid, int i, int j) {
    if ((unsigned char)i < 16 && j >= 0 && j < 12 && grid->cells[i][j].type != 20) {
        return !fn_800F5554(&grid->cells[i][j]);
    }
    return 0;
}
