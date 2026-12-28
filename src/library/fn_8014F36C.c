#include "common.h"

void fn_8014F36C(s32 coord, u8 line_enable, u8 point_enable) {
    typedef struct {
        u16 vNum;
        u16 bpSentNot;
        u8 pad0[0xB4];
        u32 suTs0[8];
    } GXRegs;
    extern GXRegs *const __GXData;

    __GXData->suTs0[coord] = __rlwimi(__GXData->suTs0[coord], line_enable, 18, 13, 13);
    __GXData->suTs0[coord] = __rlwimi(__GXData->suTs0[coord], point_enable, 19, 12, 12);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = __GXData->suTs0[coord];
    __GXData->bpSentNot = 0;
}
