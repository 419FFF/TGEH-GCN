#include "common.h"

s32 fn_8011F46C(void *arg0, void *arg1) {
    typedef struct {
        s32 id;
        f32 value;
    } Sub;
    typedef struct {
        u8 pad0[0x120];
        Sub sub;
    } Obj;
    typedef struct {
        u8 pad0[0x40];
        s32 name;
    } Def;
    typedef struct {
        Obj *obj;
        u8 pad4[8];
        Def *def;
        u8 pad10[4];
        f32 *num;
    } Args;
    extern s32 fn_8012D32C(s32);
    extern void fn_800056D4(void *, s32);
    Args *args = arg1;
    Sub *sub = &args->obj->sub;

    sub->id = fn_8012D32C(args->def->name);
    sub->value = *args->num;
    fn_800056D4(args->obj, 0x18);
    return 1;
}
