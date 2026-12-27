#include "common.h"

void fn_8005FC18(s32 arg0, f32 value) {
    struct Entry8005FC18 { char pad[0x10]; s32 prev; s32 cur; f32 time; f32 value; };
    extern struct Entry8005FC18 lbl_801F2084;
    extern f32 lbl_8026BE94;
    lbl_801F2084.prev = lbl_801F2084.cur;
    lbl_801F2084.cur = arg0;
    lbl_801F2084.time = lbl_8026BE94;
    lbl_801F2084.value = value;
}
