#include "common.h"

typedef struct Cell {
    int type;
    int unk4;
} Cell;

typedef struct Walker {
    int pos;
    int next;
    int active;
    int dir;
    int unk10;
    int turned;
    int count;
    int unk1C;
} Walker;

typedef struct World {
    char pad[0xE958];
    Walker walkers[50];
} World;

typedef struct Probe {
    int pos;
    Cell *cell;
} Probe;

typedef struct DirTable {
    int d[4];
} DirTable;

extern World *lbl_8026C3D0;
extern const DirTable lbl_801CCED0;
extern Cell *fn_800F420C(Walker *, int *, int, int);
extern int fn_800F5554(Cell *);
extern void fn_800F3C70(Walker *, Cell *);

void fn_800F38D4(void)
{
    DirTable dir = lbl_801CCED0;
    Probe probe[2];
    int scratch;
    int i;
    World *g = lbl_8026C3D0;

    for (i = 0; i < 50; i++) {
        Walker *w = &g->walkers[i];
        w->count++;
        if (w->active != 0 && w->count > 2) {
            w->count = 0;
            switch (w->dir) {
            case 1:
                probe[1].cell = fn_800F420C(w, &scratch, 1, 0);
                probe[0].cell = fn_800F420C(w, &g->walkers[i].next, 0, -1);
                break;
            case 0:
                probe[1].cell = fn_800F420C(w, &scratch, -1, 0);
                probe[0].cell = fn_800F420C(w, &g->walkers[i].next, 0, 1);
                break;
            case 2:
                probe[1].cell = fn_800F420C(w, &scratch, 0, -1);
                probe[0].cell = fn_800F420C(w, &g->walkers[i].next, -1, 0);
                break;
            case 3:
                probe[1].cell = fn_800F420C(w, &scratch, 0, 1);
                probe[0].cell = fn_800F420C(w, &g->walkers[i].next, 1, 0);
                break;
            }
            if (probe[1].cell->unk4 == 0x14 || probe[1].cell->type == 2 || probe[1].cell->type == 1
                || fn_800F5554(probe[1].cell)) {
                fn_800F3C70(w, probe[0].cell);
                w->turned = 1;
            } else if (w->turned == 1) {
                w->dir = dir.d[w->dir];
                w->turned = 0;
            } else {
                fn_800F3C70(w, probe[0].cell);
            }
        }
    }
}
