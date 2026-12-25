#include "common.h"

void fn_800C42D0(u8 *self, s32 *args) {
    s32 fn_8012B03C(s32, s32);
    extern s32 lbl_8026BEBC;
    typedef struct { s32 handle; s32 sound; s32 pad[3]; } Entry;
    Entry *e = &(*(Entry **)(self + 0x30))[*(s32 *)(self + 0x2C)];
    e->sound = fn_8012B03C(lbl_8026BEBC, args[0]);
}
