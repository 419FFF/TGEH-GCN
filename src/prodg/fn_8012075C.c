#include "common.h"

s32 fn_8012075C(void *arg0, void *arg1) {
    typedef struct {
        u8 pad0[4];
        s32 obj;
        u8 pad8[4];
        s32 *name;
        u8 pad10[4];
        f32 *flag;
        u8 pad18[4];
        f32 *value;
    } Args;
    extern s32 fn_8011B664(s32);
    extern void fn_8009AE28(s32, s32, s32, f32);
    Args *args = arg1;
    s32 id = fn_8011B664(*args->name);

    fn_8009AE28(args->obj, id, *args->flag != 0.0f, *args->value);
    return 1;
}
