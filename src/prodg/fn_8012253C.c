#include "common.h"

s32 fn_8012253C(void *self, void **args) {
    extern void fn_80130344(s32, f32);
    fn_80130344(*(s32 *)args[1], *(f32 *)args[3]);
    return 1;
}
