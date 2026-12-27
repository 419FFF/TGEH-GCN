#include "common.h"

void fn_8014F570(u16 left, u16 top, u16 wd, u16 ht) {
    typedef struct {
        u8 pad0[0x1E0];
        u32 cpDispSrc;
        u32 cpDispSize;
    } GXRegs;
    extern GXRegs *const __GXData;

    __GXData->cpDispSrc = 0;
    __GXData->cpDispSrc = __rlwimi(__GXData->cpDispSrc, left, 0, 22, 31);
    __GXData->cpDispSrc = __rlwimi(__GXData->cpDispSrc, top, 10, 12, 21);
    __GXData->cpDispSrc = __rlwimi(__GXData->cpDispSrc, 0x49, 24, 0, 7);
    __GXData->cpDispSize = 0;
    __GXData->cpDispSize = __rlwimi(__GXData->cpDispSize, wd - 1, 0, 22, 31);
    __GXData->cpDispSize = __rlwimi(__GXData->cpDispSize, ht - 1, 10, 12, 21);
    __GXData->cpDispSize = __rlwimi(__GXData->cpDispSize, 0x4A, 24, 0, 7);
}
