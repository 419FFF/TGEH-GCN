#include "common.h"

u32 fn_80143518(s32 chan) {
    extern u32 lbl_801E5F80[];
    s32 fn_8013CD30(void);
    void fn_8013CD58(s32);
    s32 level = fn_8013CD30();
    u32 status = *(volatile u32*)0xCC006438;
    status >>= ((3-chan)*8);
    if ((status & 8) && !(lbl_801E5F80[chan] & 128)) lbl_801E5F80[chan] = 8;
    fn_8013CD58(level);
    return status;
}
