#include "common.h"

s32 fn_800E74D4(void)
{
    typedef struct Slot {
        s32 id;
        s32 unk4[4];
    } Slot;
    typedef struct State {
        s32 unk0[3];
        s32 unkC;
        s32 unk10;
        s32 ids[8];
        Slot slots[8];
        u8 padD4[0x19F4 - 0xD4];
        s32 unk19F4;
    } State;
    extern State lbl_80218E2C;
    s32 ok = 1;
    s32 i;

    for (i = 0; i < 8; i++) {
        if (lbl_80218E2C.ids[i] != lbl_80218E2C.slots[i].id) {
            ok = 0;
        }
    }
    if (ok) {
        lbl_80218E2C.unkC = 1;
        lbl_80218E2C.unk19F4 = 1;
    }
    return ok;
}
