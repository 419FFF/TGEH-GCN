#include "common.h"

void fn_8014AB60(s32 value) {
    extern s32 fn_8013CD30(void);
    extern void fn_8013CD58(s32);
    extern void fn_80149C68(u16, u16, u8, u16, u16, u16, u16, u16, s32);
    extern u8 lbl_80232038[];
    u8 *base = lbl_80232038;
    s32 state = fn_8013CD30();
    u16 *timing;
    *(s32 *)(base + 0x130) = value;
    timing = *(u16 **)(base + 0x144);
    fn_80149C68(*(u16 *)(base + 0xFA), *(u16 *)(base + 0xF6), *(u8 *)timing,
        timing[1], timing[2], timing[3], timing[4], timing[5], *(s32 *)(base + 0x130));
    fn_8013CD58(state);
}
