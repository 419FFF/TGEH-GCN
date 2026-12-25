#include "common.h"

void fn_8009E580(s32 arg0) {
    typedef struct {
        void *unk0;
        char *unk4;
        s32 unk8;
        s32 unkC;
        s32 unk10;
    } Entry;
    extern Entry lbl_8020674C[];
    extern void fn_8015C63C(void *, f32);
    int i;

    for (i = 0; i < 5; i++) {
        if (lbl_8020674C[i].unk8 == arg0) {
            lbl_8020674C[i].unk10 = 1;
            fn_8015C63C(lbl_8020674C[i].unk4 + 0x54, 0.001f);
        }
    }
}
