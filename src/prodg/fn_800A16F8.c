#include "common.h"

void fn_800A16F8(void *arg0, void *arg1) {
    typedef struct {
        s32 unk[16];
    } Block;
    extern u32 lbl_8026A6AC;
    extern void *lbl_80209440[];
    extern Block lbl_802094C0[];

    if (lbl_8026A6AC < 0x20) {
        lbl_80209440[lbl_8026A6AC] = arg0;
        lbl_802094C0[lbl_8026A6AC] = *(Block *)arg1;
        lbl_8026A6AC++;
    }
}
