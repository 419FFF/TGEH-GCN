#include "common.h"

void fn_801AF4E8(u8 *p, u32 *value) {
    s32 fn_8013CD30(void);
    void fn_8013CD58(s32);
    u32 *dst=(u32*)(p+0x1b6);
    s32 level=fn_8013CD30();
    dst[0]=value[0];
    dst[1]=value[1];
    dst[2]=value[2];
    dst[3]=value[3];
    dst[4]=value[4];
    dst[5]=value[5];
    dst[6]=value[6];
    dst[7]=value[7];
    dst[8]=value[8];
    dst[9]=value[9];
    *(u32*)(p+0x1c)|=0x20000;
    fn_8013CD58(level);
}
