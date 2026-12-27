#include "common.h"

extern void fn_800056D4(void *, s32);
extern void fn_800056D4(void *, s32);
extern void fn_800056D4(void *, s32);
s32 fn_8011EEFC(void *self, char ***args) {
    (*args)[0x120 / 4] = (char *)args[3] + 4;
    fn_800056D4(*args, 0x43);
    return 1;
}
extern void fn_800056D4(void *, s32);
