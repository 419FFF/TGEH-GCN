#include "common.h"

void fn_8006F32C(char *obj) {
    s32 fn_80176368(char *, s32);
    s32 fn_80170404(s32, char *, s32);
    extern s32 lbl_8026BAFC;
    extern char lbl_801C25FC[];
    extern char lbl_801C2608[];
    extern char lbl_801C2614[];
    extern char lbl_801C2620[];
    extern s32 lbl_801FCD70[100];
    extern u8 lbl_801FCF00[100];

    if (lbl_8026BAFC != 100) {
        if (!fn_80176368(lbl_801C25FC, *(s32 *)(obj + 0xC)) || !fn_80176368(lbl_801C2608, *(s32 *)(obj + 0xC)) ||
            !fn_80176368(lbl_801C2614, *(s32 *)(obj + 0xC))) {
            lbl_801FCD70[lbl_8026BAFC] = fn_80170404(*(s32 *)(obj + 0x2C), lbl_801C2620, 0);
            lbl_801FCF00[lbl_8026BAFC] = 2;
            lbl_8026BAFC++;
        } else {
            lbl_801FCD70[lbl_8026BAFC] = *(s32 *)(obj + 0x2C);
            lbl_801FCF00[lbl_8026BAFC] = 0;
            lbl_8026BAFC++;
        }
    }
}
