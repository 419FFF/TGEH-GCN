#include "common.h"

s32 fn_801205E8(void *arg0, void *arg1) {
    typedef struct {
        u8 pad0[0x2C];
        s32 name;
    } Def;
    typedef struct {
        Def *def;
    } Args;
    extern s32 fn_8011A61C(s32);
    Args *args = arg1;

    if (fn_8011A61C(args->def->name) == 0) {
        return 0;
    }
    return 1;
}
