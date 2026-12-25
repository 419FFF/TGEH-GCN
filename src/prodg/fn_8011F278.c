#include "common.h"

s32 fn_8011F278(void *arg0, void *arg1) {
    typedef struct {
        char *name;
        f32 value;
        s32 zero;
    } Sub;
    typedef struct {
        u8 pad0[0x120];
        Sub sub;
    } Obj;
    typedef struct {
        Obj *obj;
        u8 pad4[8];
        char *name;
        u8 pad10[4];
        f32 *value;
        u8 pad18[4];
        f32 *flag;
    } Args;
    extern void fn_800056D4(void *, s32);
    Args *args = arg1;
    Sub *sub = &args->obj->sub;

    sub->name = args->name + 4;
    sub->value = *args->value;
    sub->zero = *args->flag == 0.0f;
    fn_800056D4(args->obj, 0x16);
    return 1;
}
