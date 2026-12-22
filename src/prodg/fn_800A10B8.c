#include "common.h"

void fn_800A10B8(void *arg0, void *arg1) {
    typedef struct {
        u8 pad0[0x20];
        f32 unk20;
        u8 pad24[0x34];
    } Entry;
    typedef struct {
        u8 pad0[0x15C];
        u32 count;
        Entry *entries;
    } Obj;
    extern void fn_8015C63C(void *, f32);
    extern void fn_80170440(void *, s32);
    extern signed char lbl_8026BDE0;
    Obj *obj = (Obj *)arg0;
    u32 i;

    fn_8015C63C((u8 *)arg0 + 0x54, 0.0f);
    for (i = 0; i < obj->count; i++) {
        if (obj->entries[i].unk20 != 0.0f) {
            break;
        }
    }
    if (i == obj->count) {
        if (lbl_8026BDE0 <= 0x13) {
            lbl_8026BDE0++;
        } else {
            fn_80170440(arg1, 0);
            lbl_8026BDE0 = 0;
        }
    } else {
        lbl_8026BDE0 = 0;
    }
}
