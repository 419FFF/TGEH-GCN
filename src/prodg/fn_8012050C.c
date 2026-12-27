#include "common.h"

extern void fn_800AC0D0(s32, u32);
extern struct { u8 pad[0x14]; struct { u8 pad[0x2AA]; u16 flags; u8 tail[8]; } entries[32]; } lbl_80213140;
s32 fn_8012050C(void *ctx, s32 **args) {
    u32 value = *(float *)args[3];
    fn_800AC0D0(args[0][11], value);
    return 1;
}
