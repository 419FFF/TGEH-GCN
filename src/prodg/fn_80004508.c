#include "common.h"

extern f32 lbl_8026A710;
extern void fn_800A9C80(void *p);

void fn_80004508(u8 *obj)
{
    if (*(f32 *)(obj + 0x14) != -1.0f) {
        if ((*(f32 *)(obj + 0x14) -= lbl_8026A710) < 0.0f) {
            obj[0x25] = 0;
            fn_800A9C80(obj + 0x20);
        }
    }
}
