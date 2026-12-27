#include "common.h"

void fn_801546AC(u32 a, u8 b) {
    typedef struct {
        u8 pad0[8];
        u32 cpEnable;
    } GXRegs;
    extern GXRegs *const __GXData;
    extern u16 *__cpReg;
    GXRegs *gx = __GXData;

    gx->cpEnable = __rlwimi(gx->cpEnable, a, 2, 29, 29);
    gx->cpEnable = __rlwimi(gx->cpEnable, b, 3, 28, 28);
    __cpReg[1] = gx->cpEnable;
}
