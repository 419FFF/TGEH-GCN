#include "common.h"

typedef struct {
    s32 type;
    s32 unk4;
    s32 unk8;
} Cell_800F5ED0;

typedef struct {
    s32 unk0;
    Cell_800F5ED0 cells[4][6][16][12];
} World_800F5ED0;

extern World_800F5ED0 *lbl_8026C3D0;

void fn_800F5ED0(s8 *pos, s32 type) {
    lbl_8026C3D0->cells[pos[0]][pos[1]][pos[2]][pos[3]].type = type;
}
