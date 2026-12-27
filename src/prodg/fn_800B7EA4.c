#include "common.h"

void fn_800B7EA4(s32 a, s32 b) {
    extern s32 lbl_80213140[];
    extern s32 lbl_80214F04[23];
    extern s32 lbl_80214F60[23];
    extern s32 lbl_80214FBC[23];
    extern s32 lbl_80215018[45];
    s32 f = 0;

    lbl_80214F04[0] = a;
    lbl_80214F60[0] = b;
    if (lbl_80213140[0xB5] || lbl_80213140[0x162] || lbl_80213140[0x20F] || lbl_80213140[0x2BC] || lbl_80213140[0x369]) {
        f = 1;
    }
    lbl_80214FBC[0] = ((a != 0) & (b != 0) & f) != 0;
    lbl_80215018[0] = ((a != 0) & (b != 0) & f) != 0;
}
