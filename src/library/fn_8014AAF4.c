#include "common.h"

void fn_8014AAF4(void *buffer) {
    extern s32 fn_8013CD30(void);
    extern void fn_8013CD58(s32);
    extern void fn_80149994(void *, void *, void *, void *, void *);
    extern u8 lbl_80232038[];
    extern s32 lbl_8026C9E0;
    u8 *base = lbl_80232038;
    s32 state = fn_8013CD30();
    *(void **)(base + 0x120) = buffer;
    lbl_8026C9E0 = 1;
    fn_80149994(base + 0xF0, base + 0x124, base + 0x128, base + 0x13C, base + 0x140);
    fn_8013CD58(state);
}
