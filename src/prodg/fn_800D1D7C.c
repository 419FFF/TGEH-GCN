#include "common.h"

void fn_800D1D7C(s32 index) {
    typedef struct { u8 pad[0x1d8]; f32 timer; u8 pad2[4]; } Ent;
    void fn_800D04C8(s32), fn_800D065C(s32), fn_800D0B14(s32), fn_800D1100(s32);
    extern Ent lbl_8021651C[];
    extern f32 lbl_8026A710;
    extern const f32 lbl_801C9674[];
    lbl_8021651C[index].timer -= lbl_8026A710;
    if (lbl_8021651C[index].timer < lbl_801C9674[0]) {
        lbl_8021651C[index].timer = lbl_801C9674[0];
    }
    fn_800D04C8(index);
    fn_800D065C(index);
    fn_800D0B14(index);
    fn_800D1100(index);
}
