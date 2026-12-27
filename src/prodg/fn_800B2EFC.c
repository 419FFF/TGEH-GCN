#include "common.h"

typedef struct Obj {
    u8 pad0[0x18];
    s32 unk18;
    s32 unk1C;
    u8 pad20[0x10];
    s32 unk30;
} Obj;
extern const char lbl_801C6B5C[];
extern const char lbl_801C6B6C[];
s32 fn_800B2B80(Obj *object, const char *name, s32 arg);
void fn_800B2EFC(Obj *object, s32 arg1) {
    if (object->unk30) {
        object->unk18 = fn_800B2B80(object, lbl_801C6B5C, arg1);
        object->unk1C = fn_800B2B80(object, lbl_801C6B5C, arg1);
    } else {
        object->unk18 = fn_800B2B80(object, lbl_801C6B6C, arg1);
        object->unk1C = fn_800B2B80(object, lbl_801C6B6C, arg1);
    }
}
