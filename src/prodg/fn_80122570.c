#include "common.h"

s32 fn_80122570(void *self, void **args) {
    extern void fn_80130388(s32, f32);
    extern s32 fn_801303CC(void);
    fn_80130388(*(s32 *)args[1], *(f32 *)args[3]);
    return fn_801303CC() == 2;
}
