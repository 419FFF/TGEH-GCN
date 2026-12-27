#include "common.h"

void fn_80147C14(u32 code) {
    u8 fn_80147AF8(u32);
    u8 *fn_8013E740(void);
    void fn_8013EAFC(s32);
    u8 value;
    if (code == 0x1234567) value = 255;
    else if (code == 0x1234568) value = 254;
    else {
        u32 group = code >> 24;
        u8 index = fn_80147AF8(code & 0xffffff);
        if (group >= 6) group = 6;
        value = index + group * 30;
    }
    {
        u8 *data = fn_8013E740();
        data[36] = value;
    }
    fn_8013EAFC(1);
}
