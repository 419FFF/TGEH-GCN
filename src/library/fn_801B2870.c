#include "common.h"

volatile u16 __DSPRegs[32] : 0xCC005000;

void fn_801B2870(u32 mail)
{
    __DSPRegs[0] = mail >> 16;
    __DSPRegs[1] = mail;
}
