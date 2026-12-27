#include "common.h"

typedef struct Obj8015FA6C {
    char pad0[0xC];
    char xC[0xC];
    unsigned char state;
    signed char arg;
    char pad1A[2];
    void *x1C;
    char pad20[8];
    unsigned short end;
    char pad2A[2];
    unsigned short cur;
} Obj8015FA6C;

extern void fn_8015EEF4(void *);
extern void fn_801938C4(void *);
extern void fn_801938F8(void *);
extern void fn_80168888(void *, void *, Obj8015FA6C *);
extern void *lbl_8026CB24;
extern int lbl_80232E60[3];

void fn_8015FA6C(Obj8015FA6C *o, int arg)
{
    fn_8015EEF4(o->x1C);
    fn_801938C4(lbl_8026CB24);
    switch (o->state) {
    case 0:
        break;
    case 1:
        if (++o->cur == o->end)
            o->state = 3;
        break;
    case 2:
        if (++o->cur == o->end) {
            o->arg = arg;
            o->state = 4;
            fn_80168888(lbl_80232E60, o->xC, o);
        }
        break;
    case 3:
        break;
    case 4:
        break;
    }
    fn_801938F8(lbl_8026CB24);
}
