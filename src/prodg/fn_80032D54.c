#include "common.h"

void fn_80032D54(void *actor, void *state) {
    typedef struct Anim {
        s32 unk0;
        s32 unk4;
        f32 unk8;
    } Anim;
    extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_801BF1C4[];
    Anim *anim = M2C_FIELD(state, Anim **, 0x41C);

    if (anim != NULL) {
        fn_800B39CC((u8 *)actor + 0x64, 1, anim->unk0, anim->unk4, anim->unk8, lbl_801BF1C4[0]);
    }
}
