#include "common.h"

s32 fn_80147E14(s32 enable) {
    extern void (*lbl_8026C928)(void);
    void fn_80147D88(void);
    s32 fn_8013CD30(void);
    void fn_8013CD58(s32);
    s32 state = fn_8013CD30();
    s32 old;
    if (lbl_8026C928) old = 1;
    else old = 0;
    lbl_8026C928 = enable ? fn_80147D88 : 0;
    fn_8013CD58(state);
    return old;
}
