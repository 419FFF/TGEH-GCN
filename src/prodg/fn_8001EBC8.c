#include "common.h"

typedef struct { int x0; int x4; int x8; int xc; } Sub_8001EBC8;
typedef struct { int x0; void (*fn)(void *, int, int); char pad[0x14]; } Entry_8001DCCC;
typedef struct { void *obj; int x4; int x8; struct Node_8001DCCC_t *next; } Node_8001DCCC;
typedef struct { unsigned short x0; char pad[0x3e]; } Elem_8001D938;
extern char lbl_801BDAF8[];
extern char lbl_801BDB08[];
extern int fn_800AE1D0(void *obj, char *name, int def);
extern void fn_8001DB74(void *obj, int a, int c);
extern void fn_800AED80(void *obj);
extern int lbl_8026CB4C;
extern Entry_8001DCCC lbl_8023CA28[];
void fn_8001EBC8(char *obj)
{
    Sub_8001EBC8 *s = (Sub_8001EBC8 *)(obj + 0x100);
    int r = fn_800AE1D0(obj, lbl_801BDAF8, 0);
    s->xc = 0;
    if (r != 0) {
        s->xc = r;
    }
    s->x0 = 0;
    s->x4 = fn_800AE1D0(obj, lbl_801BDB08, 0);
}
