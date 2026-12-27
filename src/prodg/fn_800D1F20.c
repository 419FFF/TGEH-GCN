#include "common.h"

typedef struct { u8 pad0[0x84]; s32 unk84; } S_D1F20_obj;
typedef struct { u8 pad0[0xF4]; S_D1F20_obj *unkF4; s32 unkF8; S_D1F20_obj *unkFC; u8 pad100[0x1E0 - 0x100]; } S_D1F20;
extern S_D1F20 lbl_8021651C[];
extern void fn_800B3420(s32, s32);

void fn_800D1F20(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        fn_800B3420(lbl_8021651C[i].unkF4->unk84, 1);
        fn_800B3420(lbl_8021651C[i].unkFC->unk84, 1);
    }
}
