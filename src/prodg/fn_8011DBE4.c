#include "common.h"

s32 fn_80125E94(void);
s32 fn_80129684(s32);
void fn_80128CB0(s32, s32, s32);

s32 fn_8011DBE4(void *a, void *b) {
    if (fn_80125E94() != 0) {
        if (**(f32 **)((char *)b + 0xC) == 0.0f) {
            fn_80128CB0(fn_80129684(**(s32 **)((char *)b + 4)), *(s32 *)((char *)a + 0xC), 0);
        } else {
            fn_80128CB0(fn_80129684(**(s32 **)((char *)b + 4)), *(s32 *)((char *)a + 0xC), 1);
        }
    }
    return 1;
}
