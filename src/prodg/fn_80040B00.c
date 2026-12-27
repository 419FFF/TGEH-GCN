#include "common.h"

void fn_80040B00(char *obj, f32 *v, f32 a, f32 b, f32 c, f32 d)
{
    typedef struct {
        char pad0[0x5CC];
        s32 unk5CC;
        f32 unk5D0;
        char pad5D4[0xC];
        f32 unk5E0;
        f32 unk5E4;
        s32 unk5E8;
        s32 unk5EC;
        f32 unk5F0;
        f32 unk5F4;
        f32 unk5F8;
        f32 unk5FC;
        f32 unk600;
        s32 unk604;
        s32 unk608;
    } Obj;
    Obj *o = (Obj *)obj;

    o->unk5CC = 0;
    o->unk5D0 = -1.0f;
    o->unk5F8 = c;
    o->unk5F4 = b;
    o->unk5F0 = a;
    if (d != 0.0f) {
        o->unk5FC = d;
    } else {
        o->unk5FC = 0.5f;
    }
    o->unk608 = 0;
    o->unk600 = 0.0f;
    if (v != 0) {
        o->unk5E0 = v[0];
        o->unk5E4 = v[1];
        o->unk5E8 = 1;
    } else {
        o->unk5E4 = 0.0f;
        o->unk5E0 = 0.0f;
        o->unk5E8 = 0;
    }
    o->unk5EC = 0;
}
