#include "common.h"

typedef struct { int x0; void (*fn)(void *, int, int); char pad[0x14]; } Entry_8001DCCC;
typedef struct { void *obj; int x4; int x8; void *next; } Node_8001DCCC;
extern void fn_8001DB74(void *obj, int a, int c);
extern int lbl_8026CB4C;
extern Entry_8001DCCC lbl_8023CA28[];
void fn_8001DCCC(char *obj, int a, int b, int c)
{
    Node_8001DCCC *n;

    if (*(unsigned char *)(obj + 0x22) == lbl_8026CB4C) {
        if (b != 0) {
            fn_8001DB74(obj, a, c);
        }
    } else if (lbl_8023CA28[*(unsigned char *)(obj + 0x22)].fn != 0) {
        Entry_8001DCCC *e = &lbl_8023CA28[*(unsigned char *)(obj + 0x22)];
        e->fn(obj, a, 0);
    }
    for (n = *(Node_8001DCCC **)(obj + 0x28); n != 0; n = (Node_8001DCCC *)n->next) {
        fn_8001DCCC((char *)n->obj, a, b, c);
    }
}
