#include "common.h"

u8 fn_8011FCEC(s32 unused, s32 *p) {
    s32 fn_8012D32C(s32);
    void fn_800056D4(s32, s32);
    s32 *obj = (s32 *)p[0];
    obj[0x120 / 4] = fn_8012D32C(*(s32 *)(p[3] + 0x40));
    fn_800056D4(p[0], 0x22);
    return 1;
}
