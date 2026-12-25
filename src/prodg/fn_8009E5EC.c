#include "common.h"

void fn_8009E5EC(void) {
    typedef struct {
        s32 unk0;
        void *unk4;
        s32 unk8;
        void *unkC;
        void *unk10;
        s32 unk14;
        s32 unk18;
    } Desc;
    extern s32 fn_8017049C(Desc *);
    extern void fn_8009E6B4(void);
    extern void fn_8009E6BC(void);
    extern void fn_8009E6C0(void);
    extern s32 lbl_8026BDC8;
    extern s32 lbl_8026BDCC;
    Desc desc;

    if (lbl_8026BDC8 == 0) {
        desc.unk10 = fn_8009E6C0;
        desc.unkC = fn_8009E6B4;
        desc.unk4 = fn_8009E6BC;
        desc.unk8 = 0;
        lbl_8026BDCC = fn_8017049C(&desc);
    }
    lbl_8026BDC8++;
}
