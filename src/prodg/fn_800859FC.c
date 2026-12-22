#include "common.h"

void fn_800859FC(void *arg0, s32 arg1) {
    void fn_800858E0(s32, f32 *, s32, f32);
    s32 fn_80169720(s32, s32, s32);
    extern const f32 lbl_801C40D8[], lbl_801C40DC[];
    f32 position[2];
    f32 *origin;

    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = fn_80169720(0x3C, 1, 1);
        if (M2C_FIELD(arg0, u16 *, 0x10) & 0x200) {
            f32 x = M2C_FIELD(arg0, f32 *, 0x40);
            f32 z = M2C_FIELD(arg0, f32 *, 0x48);
            position[0] = x;
            position[1] = z;
            origin = position;
        } else {
            f32 zero = lbl_801C40D8[0];
            position[0] = zero;
            position[1] = zero;
            origin = position;
        }
        fn_800858E0(M2C_FIELD(arg0, s32 *, 0x60), origin, arg1, lbl_801C40DC[0]);
        M2C_FIELD(arg0, u16 *, 0x10) |= 0x2000;
    }
}
