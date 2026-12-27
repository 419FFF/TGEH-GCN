#include "common.h"

void fn_80039428(void *unused, void *arg1) {
    typedef struct Anim {
        s32 unk0;
        s32 unk4;
        f32 unk8;
    } Anim;
    extern void fn_800B31A8(s32, s32, s32, s32, f32, f32);
    extern const f32 lbl_801BF8D0[];
    Anim *anim = M2C_FIELD(arg1, Anim **, 0x304);

    fn_800B31A8(M2C_FIELD(arg1, s32 *, 0x25C), 1, anim->unk0, anim->unk4, anim->unk8, lbl_801BF8D0[0]);
    M2C_FIELD(arg1, s32 *, 0x330) = 0;
}
