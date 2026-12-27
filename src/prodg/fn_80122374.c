#include "common.h"

s32 fn_80122374(void *unused, s32 *arg) {
    s32 fn_80158AF4(s32, s32);
    void fn_8009E418(s32, s32, f32);
    s32 v = fn_80158AF4(*(s32 *)(arg[0] + 0x98), **(s32 **)((char *)arg + 0xC));
    fn_8009E418(arg[0], v, 0.0f);
    return 1;
}
