#include "common.h"

void fn_8015D940(char *obj)
{
    *(int *)(obj + 0x4c) = 2;
    *(float *)(obj + 0x178) = *(float *)(obj + 0x54) = 0.0f;
}
