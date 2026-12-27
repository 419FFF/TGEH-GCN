#include "common.h"

typedef struct Slot8015C4FC {
    s32 unk_0x0;
    u8 pad_0x4[0x1C];
    s32 unk_0x20;
    u8 pad_0x24[0xC];
} Slot8015C4FC;

typedef struct Obj8015C4FC {
    u8 pad_0x0[0x34];
    Slot8015C4FC slots[4];
} Obj8015C4FC;

void fn_8015C4FC(Obj8015C4FC *obj) {
    u32 i;

    for (i = 0; i < 4; i++) {
        obj->slots[i].unk_0x0 = 0;
        obj->slots[i].unk_0x20 = 0;
    }
}
