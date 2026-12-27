#include "common.h"

typedef struct {
    u8 pad_0[0x4C];
    s32 unk_4C;
    s16 unk_50;
    s16 unk_52;
} Obj_80125420;

extern s32 lbl_8026C60C;
extern Obj_80125420* fn_80156880(s32, s32);

Obj_80125420* fn_80125420(s32 arg0, s16 arg1, s16 arg2) {
    Obj_80125420* obj = fn_80156880(lbl_8026C60C, 0x54);

    obj->unk_4C = arg0;
    obj->unk_50 = arg1;
    obj->unk_52 = arg2;
    return obj;
}
