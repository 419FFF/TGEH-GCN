#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    void* unk8;
    void* unkC;
    s32 unk10;
    void* unk14;
} Desc80155CC4;
extern s32 fn_80155CC4(Desc80155CC4* desc);
extern void fn_8015B540(void);
extern void fn_8015B564(void);
extern void fn_8015B574(void);
extern s32 lbl_8026AEC0;
extern s32 lbl_8026CAF8;

void fn_8015B5CC(void) {
    Desc80155CC4 desc;

    if (lbl_8026AEC0 == 0) {
        desc.unk4 = 0;
        desc.unk8 = fn_8015B574;
        desc.unkC = fn_8015B564;
        desc.unk10 = 0;
        desc.unk14 = fn_8015B540;
        lbl_8026CAF8 = fn_80155CC4(&desc);
    }
    lbl_8026AEC0++;
}
