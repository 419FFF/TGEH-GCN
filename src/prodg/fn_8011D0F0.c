#include "common.h"

s32 fn_8011D0F0(void *unused, void *arg1) {
    s32 fn_80062598(void);
    void fn_80129EA4(s32, s32);
    if (fn_80062598() == 0) {
        fn_80129EA4(*(s32 *)arg1, *((s32 **)arg1)[3]);
    }
    return 1;
}
