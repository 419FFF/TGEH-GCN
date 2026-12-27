#include "common.h"

void fn_801AF494(u8 *p, u32 value) {
    s32 fn_8013CD30(void);
    void fn_8013CD58(s32);
    s32 level=fn_8013CD30();
    *(u16*)(p+0x1b2)=value>>16;
    *(u16*)(p+0x1b4)=value;
    *(u32*)(p+0x1c)|=0x10000;
    fn_8013CD58(level);
}
