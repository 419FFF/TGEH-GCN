#include "common.h"

void fn_80154678(u8 en) {
    typedef struct {
        u8 pad0[8];
        u32 cpEnable;
    } GXRegs;
    extern GXRegs *const __GXData;
    extern u16 *__cpReg;

    __GXData->cpEnable = __rlwimi(__GXData->cpEnable, en ? 1 : 0, 4, 27, 27);
    __cpReg[1] = __GXData->cpEnable;
}
