#include "common.h"

void fn_8014EDEC(u32 func, u8 threshold) {
    extern void *__peReg;
    u32 reg;

    reg = (func << 8) | threshold;
    M2C_FIELD(__peReg, u16 *, 6) = reg;
}
