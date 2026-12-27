#include "common.h"

void fn_801AF2DC(u8 *p, u16 value) {
    s32 fn_8013CD30(void);
    void fn_8013CD58(s32);
    s32 level=fn_8013CD30();
    *(u16*)(p+0x146)=value;
    *(u32*)(p+0x1c)|=4;
    if (!value) *(u32*)(p+0x20)=1;
    fn_8013CD58(level);
}
