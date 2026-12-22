#include "common.h"

extern f32 fn_800B3A64(void *);
extern void fn_800B39CC(void *, int, u16, u16, f32, f32);
extern void fn_800B3A9C(void *, f32);
extern void fn_800B3A0C(void *);
extern const f32 lbl_801BFDC8[];

void fn_8003EF30(u8 *arg0, int arg1) {
    struct AnimDef_8003EF30 {
        u8 pad[0x18];
        u16 start;
        u16 end;
        f32 speed;
    };
    if (arg1) {
        void *anim = arg0 + 0x64;
        f32 time = fn_800B3A64(anim);
        struct AnimDef_8003EF30 *def = **(struct AnimDef_8003EF30 ***)(*(u8 **)(arg0 + 0x84) + 0x10);
        fn_800B39CC(anim, 1, def->start, def->end, def->speed, lbl_801BFDC8[0]);
        fn_800B3A9C(anim, time);
    } else {
        fn_800B3A0C(arg0 + 0x64);
    }
}
