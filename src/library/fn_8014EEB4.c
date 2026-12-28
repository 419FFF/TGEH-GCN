#include "common.h"

void fn_8014EEB4(u8 enable, u8 alpha) {
    extern void *__peReg;
    u32 reg = 0;

    reg = __rlwimi(reg, alpha, 0, 24, 31);
    reg = __rlwimi(reg, enable, 8, 23, 23);
    M2C_FIELD(__peReg, u16 *, 4) = reg;
}
