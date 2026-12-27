#include "common.h"

extern f32 lbl_8026BE94;
extern f32 lbl_8026C2F4;

void fn_800CFF5C(char *obj)
{
    typedef struct {
        u8 pad0[0x118];
        f32 unk118;
        f32 unk11C;
        f32 unk120;
        u8 pad124[0xC];
        f32 unk130;
        s32 unk134;
        f32 unk138;
        f32 unk13C;
        f32 unk140;
    } Obj;
    Obj *o = (Obj *)obj;

    o->unk118 = o->unk11C = o->unk120 = o->unk130 = 0.0f;
    o->unk134 = 0;
    o->unk138 = o->unk140 = lbl_8026BE94;
    lbl_8026C2F4 = -1.0f;
}
