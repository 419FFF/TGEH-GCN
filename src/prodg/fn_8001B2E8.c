#include "common.h"

void fn_8001B2E8(int index, int width) {
    typedef struct Node { u8 x, y; u16 index; struct Node *prev, *next; } Node;
    extern Node lbl_801EE930[];
    extern Node *lbl_8026B8E0;
    extern int lbl_8026B8DC;
    Node *p = &lbl_801EE930[lbl_8026B8DC++];
    lbl_8026B8E0->next = p;
    p->prev = lbl_8026B8E0;
    p->x = index % width;
    p->index = index;
    p->y = index / width;
    lbl_8026B8E0 = p;
}
