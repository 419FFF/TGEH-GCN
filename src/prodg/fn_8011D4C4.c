#include "common.h"

s32 fn_8011D4C4(void *arg0, void *arg1) {
    s32 fn_800B395C(s32, s32);
    void fn_800B2E70(s32);
    s32 result = fn_800B395C(*(s32 *)arg1 + 0x64, **(s32 **)((u8 *)arg1 + 0xC));
    if (result != 0) {
        fn_800B2E70(result);
    }
    return 1;
}
