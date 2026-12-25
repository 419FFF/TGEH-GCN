#include "common.h"

void fn_80125574(void) {
    typedef struct {
        s32 unk0;
        s32 unk4;
        void *unk8;
        s32 unkC;
        s32 unk10;
        s32 unk14;
    } Desc;
    extern s32 fn_80155CC4(Desc *);
    extern void fn_8012546C(void);
    extern s32 lbl_8026ABA0;
    extern s32 lbl_8026C60C;

    if (lbl_8026ABA0 == 0) {
        Desc desc;

        desc.unk4 = 0;
        desc.unk8 = fn_8012546C;
        desc.unkC = 0;
        desc.unk10 = 0;
        desc.unk14 = 0;
        lbl_8026C60C = fn_80155CC4(&desc);
    }
    lbl_8026ABA0++;
}
