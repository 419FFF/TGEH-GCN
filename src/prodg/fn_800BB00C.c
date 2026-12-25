#include "common.h"

void fn_800BB00C(void) {
    s32 fn_80170404(s32, const char *, int);
    extern u8 *lbl_8026BF2C;
    extern s32 lbl_80215480[];
    extern const char lbl_801C7644[];
    extern const char lbl_801C7658[];
    extern const char lbl_801C766C[];
    extern const char lbl_801C7680[];
    extern const char lbl_801C7694[];
    lbl_80215480[0] = fn_80170404(*(s32 *)(lbl_8026BF2C + 0x2C), lbl_801C7644, 0x18);
    lbl_80215480[1] = fn_80170404(*(s32 *)(lbl_8026BF2C + 0x2C), lbl_801C7658, 0x18);
    lbl_80215480[2] = fn_80170404(*(s32 *)(lbl_8026BF2C + 0x2C), lbl_801C766C, 0x18);
    lbl_80215480[3] = fn_80170404(*(s32 *)(lbl_8026BF2C + 0x2C), lbl_801C7680, 0x18);
    lbl_80215480[4] = fn_80170404(*(s32 *)(lbl_8026BF2C + 0x2C), lbl_801C7694, 0x18);
}
