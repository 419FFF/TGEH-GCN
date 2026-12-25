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
void fn_8001D938(char *obj)
{
    unsigned int i;

    if (*(int *)(obj + 0x104) == 6) {
        fn_800AED80(obj);
        *(int *)(obj + 0x104) = 7;
        if (*(unsigned char *)(obj + 0x12) == 0x15) {
            for (i = 0; i < *(unsigned int *)(*(char **)(obj + 0x1c) + 0x14); i++) {
                (*(Elem_8001D938 **)(obj + 0x28))[i].x0 = 0;
            }
        }
    }
}
