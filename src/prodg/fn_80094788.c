#include "common.h"

void fn_80094788(void) {
    typedef struct {
        void* unk0;
        void* unk4;
        s32 unk8;
        s32 unkC;
    } Entry;
    extern Entry lbl_802008D4[];
    extern void fn_801568E8(void*);
    extern void fn_8016EDA8(void*);
    u32 i;

    for (i = 0; i < 10; i++) {
        fn_801568E8(lbl_802008D4[i].unk4);
        fn_8016EDA8(lbl_802008D4[i].unk0);
    }
}
