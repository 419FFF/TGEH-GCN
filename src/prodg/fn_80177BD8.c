#include "common.h"

int fn_80177BD8(void *arg0)
{
    typedef struct { char pad0[0xb2]; short xb2; char padb4[0x10]; float xc4; } Elem;
    typedef struct {
        char pad0[8]; Elem *e; int xc; char pad10[8]; short count; unsigned short x1a; char pad1c[0xc];
        short x28; short x2a; char pad2c[0x100]; unsigned char x12c; char pad12d[3];
        int x130; int x134; int x138; int x13c; int x140; int x144; int x148; int x14c; int x150; int x154;
        int x158; char pad15c[0x108]; int x264;
    } Obj;
    void fn_80133F68(void *, int, int);
    void fn_80177CD4(void *);
    void fn_801778F4(void *, int);
    extern const float lbl_801DE88C[];
    Obj *o = (Obj *)arg0;
    int i;

    if (o == 0) {
        return 0;
    }
    if (o->x1a != 0) {
        fn_80177CD4(o);
    }
    o->x130 = o->x12c;
    o->x13c = o->x28;
    o->x144 = 0;
    o->x148 = 0;
    o->xc = 0;
    o->x138 = 0;
    o->x14c = 0;
    o->x158 = 0;
    o->x154 = -1;
    o->x150 = -1;
    o->x264 = -1;
    fn_801778F4(o, o->x2a);
    fn_80133F68(o->e, 0, o->count * 0xc8);
    for (i = 0; i < o->count; i++) {
        o->e[i].xc4 = lbl_801DE88C[0];
        o->e[i].xb2 = 0;
    }
    o->x1a = 1;
    return 1;
}
