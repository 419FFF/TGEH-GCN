#include "common.h"

typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; } S1F3D4;
typedef struct { char unk0[0x10]; u16 flags; char unk12[2]; u8 unk14; char unk15[0xEB]; S1F3D4 *unk100; } O1F3D4;
extern void fn_800AEEA8(void *);
extern void fn_8001EDFC(void *);

void fn_8001F3D4(O1F3D4 *obj)
{
    S1F3D4 *s = obj->unk100;

    if (obj->flags & 8) {
        fn_800AEEA8(obj);
        return;
    }
    s->unk14 = 1;
    s->unk0 = 0;
    s->unk4 = 0;
    s->unk8 = 0;
    s->unk10 = 0;
    obj->unk14 = 0;
    fn_8001EDFC(obj);
}
