#include "common.h"

s32 fn_801AA994(void) {
    extern s32 fn_8013CD30(void);
    extern s32 fn_8013CD58(s32);
    s32 enabled = fn_8013CD30();
    s32 status = *(volatile u16 *)0xCC00500A & 0x200;
    fn_8013CD58(enabled);
    return status;
}
