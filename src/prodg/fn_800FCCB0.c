#include "common.h"

void fn_800FCCB0(void) {
    typedef struct {
        u8 pad0[0x34];
        s32 unk34;
        s32 unk38;
        s32 unk3C;
        s32 unk40;
        s32 unk44;
        s32 unk48;
    } Work;
    extern Work lbl_802215F8;
    extern void fn_800FC388(s32, s32);

    fn_800FC388(0xC, ((lbl_802215F8.unk34 != 0) | (lbl_802215F8.unk38 != 0) | lbl_802215F8.unk3C | lbl_802215F8.unk40 |
                      lbl_802215F8.unk44 | lbl_802215F8.unk48) != 0);
}
