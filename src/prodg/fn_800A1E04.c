#include "common.h"

void fn_800A1E04(void) {
    typedef struct {
        s32 unk0;
        void (*unk4)(void *, void *);
        s32 unk8;
        void (*unkC)(void);
        s32 unk10;
        s32 unk14[3];
    } Desc;
    extern void fn_800A1688(void);
    extern void fn_800A16F8(void *, void *);
    extern void fn_8018FE60(void);
    extern s32 fn_8017049C(Desc *);
    extern s32 lbl_8026A6A8;
    extern s32 lbl_8026A6AC;
    extern s32 lbl_8026BDE4;
    extern s32 lbl_8026BDE8;
    extern s32 lbl_8026BDFC;
    extern s32 lbl_8026BE10;
    Desc desc;

    if (lbl_8026A6A8 == 0) {
        fn_8018FE60();
        desc.unkC = fn_800A1688;
        desc.unk4 = fn_800A16F8;
        desc.unk10 = 0;
        desc.unk8 = 0;
        lbl_8026BDE4 = fn_8017049C(&desc);
        lbl_8026BDE8 = fn_8017049C(&desc);
        lbl_8026A6AC = 0;
        lbl_8026BDFC = 0;
        lbl_8026BE10 = 0;
    }
    lbl_8026A6A8++;
}
