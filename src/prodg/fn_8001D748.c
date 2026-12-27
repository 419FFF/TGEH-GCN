#include "common.h"

typedef struct {
    u8 pad0[0x1C];
    f32 *unk1C;
    f32 *unk20;
    f32 *unk24;
    f32 *unk28;
    f32 *unk2C;
    f32 *unk30;
    u8 pad34[0x20];
    f32 *unk54;
} Sliders_1D748;

typedef enum {
    MODE_1D748_3 = 3,
    MODE_1D748_4,
    MODE_1D748_5,
    MODE_1D748_6,
    MODE_1D748_7,
    MODE_1D748_8
} Mode_1D748;

extern Mode_1D748 lbl_8026C228;
extern Sliders_1D748 lbl_801F067C;
s32 fn_80185C1C(f32);
void fn_800B7040(int, s32);

void fn_8001D748(void)
{
    switch (lbl_8026C228) {
    case MODE_1D748_3:
        break;
    case MODE_1D748_4:
        fn_800B7040(0, fn_80185C1C(*lbl_801F067C.unk1C));
        break;
    case MODE_1D748_5:
        fn_800B7040(0, fn_80185C1C(*lbl_801F067C.unk1C));
        fn_800B7040(1, fn_80185C1C(*lbl_801F067C.unk20));
        break;
    case MODE_1D748_6:
        fn_800B7040(0, fn_80185C1C(*lbl_801F067C.unk20));
        fn_800B7040(1, fn_80185C1C(*lbl_801F067C.unk1C));
        fn_800B7040(2, fn_80185C1C(*lbl_801F067C.unk24));
        break;
    case MODE_1D748_7:
        fn_800B7040(0, fn_80185C1C(*lbl_801F067C.unk1C));
        fn_800B7040(1, fn_80185C1C(*lbl_801F067C.unk20));
        fn_800B7040(2, fn_80185C1C(*lbl_801F067C.unk24));
        break;
    case MODE_1D748_8:
        fn_800B7040(0, fn_80185C1C(*lbl_801F067C.unk1C));
        fn_800B7040(6, fn_80185C1C(*lbl_801F067C.unk20));
        fn_800B7040(1, fn_80185C1C(*lbl_801F067C.unk24));
        fn_800B7040(2, fn_80185C1C(*lbl_801F067C.unk28));
        fn_800B7040(3, fn_80185C1C(*lbl_801F067C.unk2C));
        fn_800B7040(4, fn_80185C1C(*lbl_801F067C.unk30));
        fn_800B7040(5, fn_80185C1C(*lbl_801F067C.unk54));
        break;
    }
}
