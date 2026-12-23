#include "common.h"

void fn_801680A4(void* arg0, u32 idx, s32 flag) {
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
    extern void fn_8017C0F8(void*, u32, f32);
    extern f32 lbl_8026CBF8;
    List* list = arg0;

    if (idx < list->count) {
        if (flag != 0) {
            fn_8017C174(list, idx);
            list->items[idx].unk4 = 1;
            list->items[idx].unk10 -= lbl_8026CBF8;
        } else {
            fn_8017C0F8(list, idx, list->items[idx].unk8);
            list->items[idx].unk4 = flag;
            list->items[idx].unk10 += lbl_8026CBF8;
        }
    }
}
