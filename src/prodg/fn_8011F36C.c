#include "common.h"

s32 fn_8011F36C(void *arg0, void *arg1) {
    typedef struct {
        s32 obj;
        u8 pad4[8];
        s32 value;
    } Args;
    extern void fn_801295D4(s32, s32);
    Args *args = arg1;

    fn_801295D4(args->obj, args->value);
    return 1;
}
