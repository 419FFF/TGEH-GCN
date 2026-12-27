#include "common.h"

void fn_801546DC(u8 a, u8 b) {
    typedef struct {
        u8 pad0[0x10];
        u32 cr;
    } GXRegs;
    extern GXRegs *const __GXData;
    extern u16 *__cpReg;
    GXRegs *gx = __GXData;

    gx->cr = __rlwimi(gx->cr, a, 0, 31, 31);
    gx->cr = __rlwimi(gx->cr, b, 1, 30, 30);
    __cpReg[2] = gx->cr;
}
