#include "common.h"

void fn_80094888(void* arg0, s32 arg1) {
    typedef struct {
        void* unk0;
        void* unk4;
        s32 unk8;
        s32 unkC;
    } Entry;
    extern Entry lbl_802008D4[];
    extern void fn_8015D95C(void*);
    u32 i;

    for (i = 0; i < 10; i++) {
        if (lbl_802008D4[i].unkC == arg1) {
            fn_8015D95C(lbl_802008D4[i].unk4);
            return;
        }
    }
}
