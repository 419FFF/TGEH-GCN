#include "common.h"

extern s32 fn_801B42C8(s32, void **);
extern s32 fn_801B4380(void *, s32);
s32 fn_801B7344(s32 *file) {
    void *block;
    s32 result = fn_801B42C8(*file, &block);
    if (result < 0) return result;
    *file = -1;
    return fn_801B4380(block, 0);
}
