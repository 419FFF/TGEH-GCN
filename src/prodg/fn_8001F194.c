#include "common.h"

typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; } S1F3D4;
typedef struct { char unk0[0x10]; u16 flags; char unk12[2]; u8 unk14; char unk15[0xEB]; S1F3D4 *unk100; } O1F3D4;
typedef struct { s32 handle; char unk4[0x3C]; } E1F194;
typedef struct { char unk0[0x2C]; u16 refs; u16 count; E1F194 entries[1]; } G1F194;
typedef struct { char unk0[0xCC]; G1F194 *unkCC; } S1F194;
typedef struct { char unk0[0x100]; S1F194 *unk100; } O1F194;

extern void fn_800AEEA8(void *);
extern void fn_8001EDFC(void *);
extern void fn_8001ED38(void *);
extern void fn_80092F30(s32, s32);
extern void fn_800AE80C(s32);
extern void fn_800B2F7C(void *);
extern void fn_801688B0(void *);
extern void fn_80169C38(void *);

void fn_8001F194(O1F194 *obj)
{
    G1F194 *g = obj->unk100->unkCC;
    u32 i;

    if (g != 0) {
        fn_8001ED38(obj);
        if (--g->refs == 0) {
            for (i = 0; i < g->count; i++) {
                fn_80092F30(g->entries[i].handle, 1);
                fn_800AE80C(g->entries[i].handle);
                fn_800B2F7C(g->entries[i].unk4);
            }
            fn_801688B0(g);
            fn_80169C38(g);
        }
    }
}
