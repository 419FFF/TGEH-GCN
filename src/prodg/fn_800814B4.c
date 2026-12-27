#include "common.h"

typedef struct {
    void *model;
    s32 unk4;
    u8 pad8[8];
    s32 active;
    s32 unk14;
} Entry_800814B4;
extern Entry_800814B4 lbl_801FD450[];
extern void *lbl_8026BEE8;
void fn_8016EFA4(void *, void *);
void fn_80186980(f32 (*)[4]);
void fn_8016FB30(void *, f32 (*)[4], s32);
void fn_8016FEC0(void *);
void fn_8016F438(void *, void *, s32);
void fn_8015D940(s32);
Entry_800814B4 *fn_800814B4(void *arg0, s32 arg1) {
    u32 i;

    for (i = 0; i < 2; i++) {
        if (lbl_801FD450[i].active == 0) {
            f32 mtx[4][4];
            fn_8016EFA4(lbl_8026BEE8, lbl_801FD450[i].model);
            fn_80186980(mtx);
            fn_8016FB30(lbl_801FD450[i].model, mtx, 0);
            fn_8016FEC0(lbl_801FD450[i].model);
            fn_8016F438(arg0, lbl_801FD450[i].model, 8);
            fn_8016FEC0(lbl_801FD450[i].model);
            fn_8015D940(lbl_801FD450[i].unk4);
            lbl_801FD450[i].active = 1;
            lbl_801FD450[i].unk14 = arg1;
            return &lbl_801FD450[i];
        }
    }
    return NULL;
}
