#include "common.h"

void fn_8016EDA8(u8 *obj)
{
    extern void fn_8016EFA4(void *, int);
    extern void fn_80169C38(void *);
    struct Node { int id; };
    struct Obj { u8 pad0[0x22]; u8 type; u8 pad23[5]; struct Node *list[4]; };
    struct Entry { int pad0[3]; void (*func)(void *); int pad10[3]; };
    extern struct Entry lbl_8023CA28[];
    unsigned int i;
    struct Obj *o = (struct Obj *)obj;

    for (i = 0; i < 4; i++) {
        while (o->list[i]) {
            fn_8016EFA4(o, o->list[i]->id);
        }
    }
    if (lbl_8023CA28[o->type].func) {
        (lbl_8023CA28 + o->type)->func(o);
    }
    fn_80169C38(o);
}
