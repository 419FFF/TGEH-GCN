#include "common.h"

int fn_8011E2B8(void *ctx, float **args)
{
    u8 *obj=(u8 *)args[0];
    
    if (!(*(u16 *)(obj+16) & 0x2000)) return 1;
        (*(float **)(obj+96))[12]=*args[3];
    return 1;
}
