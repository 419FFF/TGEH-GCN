#include "common.h"

void fn_8007716C(s32 *arg0, s32 arg1) {
    void fn_801341C8(s32 *, s32);
    s32 fn_8013424C(s32);
    s32 *fn_80169720(s32, s32, s32);
    void fn_80169C38(s32);
    if (*arg0 != 0) {
        fn_80169C38(*arg0);
    }
    *arg0 = (s32)fn_80169720(fn_8013424C(arg1) + 1, 1, 1);
    fn_801341C8((s32 *)*arg0, arg1);
}
