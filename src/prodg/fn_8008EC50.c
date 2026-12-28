#include "common.h"

void fn_8008EC50(void) {
    extern void fn_801568E8(s32);
    extern void fn_8016EDA8(s32);
    extern u8 lbl_80200714[];
    typedef struct {
        s32 unk0;
        s32 unk4;
        s32 unk8;
        s32 unkC;
    } Slot;
    Slot *slots = (Slot *)lbl_80200714;
    s32 i;

    for (i = 0; i < 3; i++) {
        fn_801568E8(slots[i].unk4);
        fn_8016EDA8(slots[i].unk0);
    }
}
