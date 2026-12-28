#include "common.h"

void *fn_8013E740(void) {
    extern s32 lbl_80230100[];
    s32 fn_8013CD30(void);
    void fn_8013CD58(s32);
    s32 *buf = lbl_80230100;
    s32 state = fn_8013CD30();
    s32 *busy = buf + 18;
    if (*busy) {
        fn_8013CD58(state);
        return NULL;
    } else {
        buf[17] = state;
        *busy = 1;
    }
    return buf + 5;
}
