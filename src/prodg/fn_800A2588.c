#include "common.h"

void fn_800A2588(void) {
    typedef struct {
        s32 unk0;
        void (*unk4)(void);
        s32 unk8;
        void (*unkC)(void *);
        s32 unk10;
        s32 unk14[3];
    } Desc;
    extern void fn_800A24F4(void *);
    extern void fn_800A28E0(void);
    extern s32 fn_8017049C(Desc *);
    extern void fn_800A8B34(s32);
    extern s32 lbl_8026A6B8;
    extern s32 lbl_8026BE18;
    extern s32 lbl_8026BE1C;
    Desc desc;

    lbl_8026BE1C = 0;
    if (lbl_8026A6B8 == 0) {
        desc.unkC = fn_800A24F4;
        desc.unk4 = fn_800A28E0;
        desc.unk10 = 0;
        desc.unk8 = 0;
        lbl_8026BE18 = fn_8017049C(&desc);
        fn_800A8B34(0);
    }
    lbl_8026A6B8++;
}
