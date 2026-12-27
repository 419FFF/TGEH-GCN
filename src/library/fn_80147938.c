#include "common.h"

s32 fn_80147938(s32 priority, void **block)
{
    extern void *lbl_80231ED8[4][2];
    extern s32 fn_8013CD30(void);
    extern void fn_8013CD58(s32);
    s32 level = fn_8013CD30();
    void **q = lbl_80231ED8[priority];
    *(void **)q[1] = block;
    block[1] = q[1];
    block[0] = q;
    q[1] = block;
    fn_8013CD58(level);
    return 1;
}
