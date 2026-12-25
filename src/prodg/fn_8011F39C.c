#include "common.h"

s32 fn_8011F39C(void *arg0, void *arg1) {
    extern s32 fn_8012D32C(s32);
    extern void fn_8012D464(s32, s32, s32);
    typedef struct {
        u8 pad0[4];
        s32 *name;
        s32 value;
        u8 padC[8];
        f32 *num;
    } Args;
    Args *args = arg1;
    s32 id = fn_8012D32C(*args->name);

    fn_8012D464(id, args->value, (s32)*args->num);
    return 1;
}
