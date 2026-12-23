#include "common.h"

void fn_801681B8(void* arg0, u32 idx) {
    typedef struct {
        s32 unk0;
        s32 unk4;
        f32 unk8;
        s32 unkC;
        f32 unk10;
    } Item;
    typedef struct {
        u8 pad[0x14];
        u32 count;
        Item* items;
    } List;
    extern void fn_8017C174(void*, u32);
    extern const f32 lbl_801DE0A0[];
    List* list = arg0;

    if (idx < list->count) {
        fn_8017C174(list, idx);
        list->items[idx].unk8 = lbl_801DE0A0[0];
    }
}
