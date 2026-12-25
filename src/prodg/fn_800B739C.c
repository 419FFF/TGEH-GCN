#include "common.h"

void fn_800B739C(void) {
    typedef struct { u8 pad[0x6C]; f32 speed; s32 handle; } State;
    extern State lbl_80214B0C;
    extern const f32 lbl_801C6DF4[];
    void fn_801295E8(s32, f32);
    void fn_80128CEC(s32, int);
    State *s = &lbl_80214B0C;
    s->speed = lbl_801C6DF4[0];
    fn_801295E8(s->handle, s->speed);
    fn_80128CEC(s->handle, 1);
}
