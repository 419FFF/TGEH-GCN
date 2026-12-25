#include "common.h"

typedef struct { u8 pad[0x2A]; u16 count; } OwnerACEA8;
typedef struct {
    u8 pad0[0x10]; u16 flags;
    u8 pad1[6]; OwnerACEA8 *owner;
    u8 pad2[0xC]; void *unk28;
    u8 pad3[0x2A]; u8 numA; u8 numB;
    void **listA; void **listB;
    u8 pad4[4]; u8 unk64[4];
} ObjACEA8;
void fn_80169C38(void *);
void fn_801568E8(void *);
void fn_80155DD8(void *);
void fn_800B2F7C(void *);

void fn_800ACEA8(ObjACEA8 *obj) {
    u32 i;

    if (obj->unk28 != NULL) {
        fn_80169C38(obj->unk28);
    }
    if (obj->listB != NULL) {
        for (i = 0; i < obj->numB; i++) {
            fn_801568E8(obj->listB[i]);
        }
        fn_80169C38(obj->listB);
    }
    if (obj->listA != NULL) {
        for (i = 0; i < obj->numA; i++) {
            fn_80155DD8(obj->listA[i]);
        }
        fn_80169C38(obj->listA);
    }
    if ((obj->flags & 0x4000) == 0) {
        fn_800B2F7C(obj->unk64);
    }
    obj->owner->count--;
}
