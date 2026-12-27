#include "common.h"

void fn_8004BB14(void *arg0, unsigned char *arg1)
{
    *(int *)(arg1 + 0xA0) = 0xB;
    *(float *)(arg1 + 0x208) = **(float **)(arg1 + 0x4C);
}
