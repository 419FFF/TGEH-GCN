#include "common.h"

typedef struct Node_8010140C {
    u8 pad0[0x2C];
    s32 **unk2C;
} Node_8010140C;

typedef struct {
    u8 pad0[0x2C];
    Node_8010140C *unk2C;
} Item_8010140C;

typedef struct {
    u8 pad0[0x10];
    Item_8010140C *item;
    u8 pad14[0x60];
} Slot_8010140C;

typedef struct {
    u8 pad0[0x2E0];
    Slot_8010140C slots[19];
} Obj_8010140C;

Slot_8010140C *fn_8010140C(Obj_8010140C *obj, Item_8010140C *item) {
    s32 i;

    for (i = 0; i != 19; i++) {
        Item_8010140C *cur = obj->slots[i].item;

        if (item == cur) {
            return &obj->slots[i];
        }
        if (item != 0 && *(s32 *)item->unk2C->unk2C == (s32)cur->unk2C) {
            return &obj->slots[i];
        }
    }
    return 0;
}
