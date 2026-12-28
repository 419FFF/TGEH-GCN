#include "common.h"

#pragma peephole off
s32 fn_801B0528(void *obj) {
    s32 fn_8013CD30(void);
    void fn_8013CD58(s32);
    void fn_801B0394(void *);
    s32 enabled = fn_8013CD30();
    fn_801B0394(obj);
    fn_8013CD58(enabled);
    return 1;
}
