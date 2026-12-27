#include "common.h"

extern void fn_800056D4(void *, int);
extern void fn_800056D4(void *, int);
extern void fn_800056D4(void *, int);
s32 fn_8011ECB8(void *ctx, void **args)
{
    extern int fn_8012D32C(int);
    char *p = (char *)args[0] + 0x120;
    *(void **)p = (char *)args[3] + 4;
    *(int *)(p + 4) = fn_8012D32C(((int *)args[5])[16]);
    *(float *)(p + 8) = *(float *)args[7];
    fn_800056D4(args[0], 0x37);
    return 1;
}
extern void fn_800056D4(void *, int);
