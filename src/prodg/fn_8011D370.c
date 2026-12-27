#include "common.h"

typedef struct { u8 pad0[0x84]; s32 unk84; } S_D1F20_obj;
typedef struct { u8 pad0[0xF4]; S_D1F20_obj *unkF4; s32 unkF8; S_D1F20_obj *unkFC; u8 pad100[0x1E0 - 0x100]; } S_D1F20;
extern S_D1F20 lbl_8021651C[];
extern void fn_800B3420(s32, s32);

typedef struct { u8 pad0[0x10]; u16 flags; u8 pad12[0x64 - 0x12]; u8 unk64[4]; } E_1D370;
typedef struct { E_1D370 *unk0; s32 unk4; s32 unk8; s32 *unkC; s32 unk10; f32 *unk14; s32 unk18; f32 *unk1C; } A_1D370;
extern s32 fn_800B38F8(void *, s32);
extern s32 fn_800B3824(s32);
extern void fn_800B31A8(s32, s32, s32, s32, f32, f32);

s32 fn_8011D370(s32 arg0, A_1D370 *a) {
    E_1D370 *o = a->unk0;
    s32 r = fn_800B38F8(o->unk64, *a->unkC);
    if (r != 0) {
        if (!(o->flags & 8) && fn_800B3824(r) == 0) {
            return 0;
        }
        fn_800B31A8(r, 2, 0, 0xFFFF, *a->unk14, *a->unk1C);
    }
    return 1;
}

extern s32 lbl_8026B968;
extern s32 lbl_8026B96C;
extern u32 lbl_8026B9F0;
extern f32 lbl_8026BE94;
typedef struct { u8 pad0[8]; f32 unk8; f32 unkC; } S_801F2084;
extern S_801F2084 lbl_801F2084;

typedef struct { u8 pad0[0x1C]; char *name; } Item_5EF64;
typedef struct Node_5EF64 { struct Node_5EF64 *next; s32 pad; Item_5EF64 *item; } Node_5EF64;
typedef struct { Node_5EF64 *head; s32 a, b; } Bucket_5EF64;
typedef struct { u8 pad[0x1C]; Bucket_5EF64 b[256]; } Table_5EF64;
extern u32 fn_801600E4(char *);
extern s32 fn_80176368(char *, char *);

static inline Node_5EF64 *Head_5EF64(Table_5EF64 *t, char *name) {
    u32 k = fn_801600E4(name);
    k = k + (k >> 8) + (k >> 16) + (k >> 24);
    k &= 0xFF;
    return t->b[k].head;
}
