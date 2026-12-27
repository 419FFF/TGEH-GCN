#include "common.h"

int fn_8011E218(void *ctx, float **args)
{
    u8 *obj=(u8 *)args[0];
    extern void fn_800859FC(void *,float *);
    if (!*(void **)(obj+96)) {
        float v[2];
         
        v[0]=*args[3];
        v[1]=v[0];
        fn_800859FC(obj,v);
    }
    return 1;
}
