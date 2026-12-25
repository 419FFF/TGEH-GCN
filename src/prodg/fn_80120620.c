#include "common.h"

s32 fn_80120620(void *arg0, void *arg1) {
    typedef struct {
        u8 pad0[4];
        f32 *a;
        u8 pad8[4];
        f32 *b;
    } Args;
    extern void fn_800FCCAC(u32, u32);
    Args *args = arg1;

    fn_800FCCAC((u32)*args->a, (u32)*args->b);
    return 1;
}
