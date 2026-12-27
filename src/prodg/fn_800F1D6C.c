#include "common.h"

typedef struct { float x, y, z, w; } V1D6C;
typedef struct { char pad0[0x38]; V1D6C v; char pad48[0x40]; } E1D6C;
typedef struct { char pad0[0x30]; V1D6C pos; char pad40[0xe8]; } O1D6C;
typedef struct {
    char pad0[0x1a0]; void *node;
    O1D6C obj;
    E1D6C parts[3][14];
    char pad191C[0xc0]; V1D6C other;
    char pad19EC[0xeb8]; signed char current;
} G1D6C;
typedef struct { signed char b[8]; } T1D6C;
extern G1D6C lbl_8021D720;
extern T1D6C *lbl_801E2768[];
extern void fn_80185E58(V1D6C *, V1D6C *, V1D6C *);
extern void fn_80185D84(V1D6C *, V1D6C *, V1D6C *);
extern void fn_800F0988(O1D6C *, void *);
extern void fn_8016FEC0(void *);

void fn_800F1D6C(int c)
{
    V1D6C d;
    G1D6C *g = &lbl_8021D720;
    O1D6C *obj = &g->obj;
    T1D6C **tbl;

    if (g->current == 3)
        fn_80185E58(&d, &g->obj.pos, &g->other);
    else {
        tbl = lbl_801E2768;
        fn_80185E58(&d, &g->obj.pos, &g->parts[g->current][tbl[g->current]->b[6]].v);
    }
    if (c == 3)
        fn_80185D84(&obj->pos, &d, &g->other);
    else {
        tbl = lbl_801E2768;
        fn_80185D84(&obj->pos, &d, &g->parts[c][tbl[c]->b[6]].v);
    }
    fn_800F0988(obj, g->node);
    fn_8016FEC0(g->node);
    g->current = c;
}
