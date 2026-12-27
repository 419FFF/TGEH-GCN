#include "common.h"

void fn_80174A5C(u8 *arg0, int arg1)
{
    if (arg1 != 0) {
        arg0[0x13] |= 8;
    } else {
        arg0[0x13] &= ~8;
    }
    arg0[0x12] = 1;
}
