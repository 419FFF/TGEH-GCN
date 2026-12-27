#include "common.h"

extern void fn_800056D4(void *, int);
extern void fn_800056D4(void *, int);
extern void fn_800056D4(void *, int);
extern void **fn_8011B760(int);
extern void fn_801252F4(void *, void **, float *, int, float);
s32 fn_8011E6E0(void *ctx, float **args)
{
    float v[3];
    void **obj;
    v[0] = *args[3] / 57.2957763671875f;
    v[1] = *args[5] / 57.2957763671875f;
    v[2] = *args[7] / 57.2957763671875f;
    obj = fn_8011B760(*(int *)args[1]);
    fn_801252F4(*obj, obj, v, 1, *args[9] / 57.2957763671875f);
    return 1;
}
