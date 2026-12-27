#include "common.h"

typedef struct {
    u8 pad_0[0xC];
    u16 unk_C;
    u8 pad_E[2];
    u8* unk_10;
} Obj_800B3420;

extern void fn_80156134(s32, s32);

void fn_800B3420(Obj_800B3420* obj, s32 arg1) {
    u32 i = 0;
    u32 off;
    s32 entry;

    if (i < obj->unk_C) {
        off = 0;
        do {
            entry = *(s32*)(obj->unk_10 + off);
            if (entry) {
                fn_80156134(entry, arg1);
            }
            i++;
            off += 8;
        } while (i < obj->unk_C);
    }
}
