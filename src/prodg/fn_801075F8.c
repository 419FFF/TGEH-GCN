#include "common.h"

s32 fn_801075F8(void) {
    typedef struct {
        s32 unk0;
        u8 pad4[0x8CC];
        s32 unk8D0;
    } Work;
    extern Work lbl_80224D50;

    if (lbl_80224D50.unk0 == 6 && lbl_80224D50.unk8D0 != 0) {
        return 1;
    }
    if (lbl_80224D50.unk0 == 4 && lbl_80224D50.unk8D0 != 0) {
        return 2;
    }
    return 0;
}
