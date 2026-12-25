#include "common.h"

s32 fn_8011F4C8(void *arg0, void *arg1) {
    typedef struct {
        u8 pad0[4];
        f32 *id;
        u8 pad8[4];
        f32 *a;
        u8 pad10[4];
        f32 *b;
    } Args;
    extern void fn_8010B408(u32, f32, f32);
    Args *args = arg1;

    fn_8010B408((u32)*args->id, *args->a, *args->b);
    return 1;
}
