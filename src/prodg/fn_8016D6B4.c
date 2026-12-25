#include "common.h"

void fn_8016D6B4(void *arg0, int *arg1)
{
    typedef struct { char pad0[0xc]; int xc; char pad10[0x34]; unsigned int x44; void **x48; } Obj;
    typedef struct { Obj *obj; unsigned int flags; char pad[0xb0]; } Elem;
    typedef struct { unsigned int count; int x4; int x8; int xc; Elem *e; } Set;
    unsigned int fn_80133074(int);
    void *fn_80169720(int, int, int);
    void fn_80169E14(void);
    void fn_80169E54(void);
    Set *s = (Set *)arg0;
    unsigned int i;
    unsigned int j;
    unsigned int n;

    n = fn_80133074(*arg1);
    for (i = 0; i < s->count; i++) {
        s->e[i].obj->x44 = n;
        fn_80169E14();
        s->e[i].obj->x48 = fn_80169720(n * 4, 1, 1);
        for (j = 0; j < n; j++) {
            s->e[i].obj->x48[j] = fn_80169720(s->e[i].obj->xc * 0xc, 1, 1);
        }
        fn_80169E54();
        s->e[i].flags |= 0x40000;
    }
    s->x8 = 0;
}
