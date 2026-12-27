#include "common.h"

void fn_800A9838(f32 a, f32 b, f32 c, f32 d)
{
    typedef struct {
        char pad0[0x84];
        f32 unk84;
        f32 unk88;
        f32 unk8C;
        f32 unk90;
    } Obj;
    extern Obj *lbl_8026A6F8;
    Obj *p = lbl_8026A6F8;

    if (p != 0) {
        p->unk84 = a;
        p->unk88 = b;
        p->unk8C = c;
        p->unk90 = d;
    }
}
