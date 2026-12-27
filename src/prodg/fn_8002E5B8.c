#include "common.h"

extern s32 fn_800AE1D0(void *, const char *, s32);
extern const char lbl_801BED7C[];
extern const char lbl_801BE560[];
extern const f32 lbl_801BEE3C[];
void fn_8002E5B8(void *actor, u8 *state)
{
    struct Fade { s32 unk0; s32 unk4; f32 time; s32 flag; } *fade = (struct Fade *)(state + 0x330);

    fade->time = lbl_801BEE3C[0];
    fade->flag = 0;
    *(s32 *)(state + 0x370) = fn_800AE1D0(actor, lbl_801BED7C, 0);
    *(s32 *)(state + 0x374) = fn_800AE1D0(actor, lbl_801BE560, 0);
    *(s32 *)(state + 0x380) = 0;
    *(f32 *)(state + 0x378) = lbl_801BEE3C[0];
    *(f32 *)(state + 0x37C) = lbl_801BEE3C[0];
}
