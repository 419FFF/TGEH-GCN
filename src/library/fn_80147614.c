#include "common.h"

s32 fn_80147614(u32 *block)
{
    extern u32 lbl_8026C8C8[2];
    extern void fn_801476C0(s32, void *);
    extern s32 fn_80147398(void *, void (*)(s32, void *));
    extern void fn_80140204(void *);
    extern s32 fn_8013CD30(void);
    extern void fn_8013CD58(s32);
    s32 level;
    if (!fn_80147398(block, fn_801476C0)) return -1;
    level = fn_8013CD30();
    for (;;) {
        s32 state = block[3];
        if ((u32)(state + 1) <= 1 || state == 10) break;
        if (state == 3) {
            u32 cmd = block[2];
            if (cmd - 4 <= 1 || cmd == 13 || cmd == 15) break;
        }
        fn_80140204(lbl_8026C8C8);
    }
    fn_8013CD58(level);
    return 0;
}
