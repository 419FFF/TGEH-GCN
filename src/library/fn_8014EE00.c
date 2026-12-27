#include "common.h"

void fn_8014EE00(u32 mode) {
    extern void *__peReg;
    u32 reg = 0;

    reg = __rlwimi(reg, mode, 0, 30, 31);
    reg = __rlwimi(reg, 1, 2, 29, 29);
    M2C_FIELD(__peReg, u16 *, 8) = reg;
}
