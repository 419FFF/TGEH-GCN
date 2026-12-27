#include "common.h"

int fn_8011E264(void *ctx, float **args)
{
    u8 *obj=(u8 *)args[0];
    extern int fn_800859FC(void *,float *);
    if (!*(void **)(obj+96)) {
        float v[2];
         
        float x=*args[3], y=*args[5];
        v[0]=x; v[1]=y;
        fn_800859FC(obj,v);
    }
    return 1;
}
