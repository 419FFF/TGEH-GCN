#include "common.h"

typedef struct {
    u8 unk_0[2];
    u8 flags;
    u8 unk_3[9];
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
    u8 unk_18[0x76];
    u8 unk_8E;
    u8 unk_8F;
    u8 unk_90;
} Obj80178AA0;

void fn_80178AA0(Obj80178AA0 *obj)
{
    if (obj->unk_8E >= obj->unk_8F)
        obj->unk_14 = -obj->unk_C;
    if (++obj->unk_8E >= obj->unk_8F + obj->unk_90)
        obj->unk_8E = 0;
    obj->flags |= 2;
}
