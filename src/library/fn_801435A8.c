#include "common.h"

volatile u32 __DIRegs[16] : 0xCC006400;

void fn_801435A8(void)
{
    __DIRegs[14] = 0x80000000;
}
