#include "common.h"

void* fn_800947D4(void* arg0, s32 arg1) {
    typedef struct {
        void* unk0;
        void* unk4;
        s32 used;
        s32 unkC;
    } Entry;
    extern Entry lbl_802008D4[];
    extern void* lbl_8026BEE8;
    extern void fn_80186980(f32*);
    extern void fn_8016EFA4(void*, void*);
    extern void fn_8016FB30(void*, f32*, s32);
    extern void fn_8016FEC0(void*);
    extern void fn_8016F438(void*, void*, s32);
    extern void fn_8015D940(void*);
    f32 mtx[16];
    u32 i;

    for (i = 0; i < 10; i++) {
        if (lbl_802008D4[i].used == 0) {
            fn_80186980(mtx);
            fn_8016EFA4(lbl_8026BEE8, lbl_802008D4[i].unk0);
            fn_8016FB30(lbl_802008D4[i].unk0, mtx, 0);
            fn_8016FEC0(lbl_802008D4[i].unk0);
            fn_8016F438(arg0, lbl_802008D4[i].unk0, 8);
            fn_8015D940(lbl_802008D4[i].unk4);
            lbl_802008D4[i].used = 1;
            lbl_802008D4[i].unkC = arg1;
            return &lbl_802008D4[i];
        }
    }
    return 0;
}
