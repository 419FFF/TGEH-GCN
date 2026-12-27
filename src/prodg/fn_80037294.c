#include "common.h"

typedef struct { f32 x; u8 pad[0x14]; } Entry37294;
typedef struct { u8 pad[0x10]; Entry37294 *entries; } Tbl37294;
typedef struct {
    s32 unk0;
    u8 pad4[0xC];
    f32 unk10;
    u8 pad14[0x118];
    void (*unk12C)(void);
    void *unk130;
    u8 pad134[4];
} Desc37294;
typedef struct {
    s32 state;
    u8 pos[0x2BC];
    s32 unk2C0;
    s32 unk2C4;
    s32 unk2C8;
    u8 pad2CC[0x6C];
    s32 unk338;
} Obj37294;
typedef struct { s32 a; s32 b; f32 c; } Anim37294;
extern void *fn_80133F68(void *, int, unsigned long);
extern void fn_80023F64(void);
extern u8 lbl_801F1094[];
extern void fn_8006E56C(void *, void *, void *);
extern s32 fn_800B3568(s32);
extern Anim37294 *fn_800AE1D0(void *, const char *, s32);
extern void fn_800B31A8(s32, s32, s32, s32, f32, f32);
extern s32 lbl_8026C174;
extern Tbl37294 *lbl_8026BEAC;
extern f32 lbl_8026B8F4;

void fn_80037294(void *arg0, Obj37294 *obj)
{
    Desc37294 desc;
    Anim37294 *anim;

    fn_80133F68(&desc, 0, sizeof(desc));
    desc.unk0 = 0x11;
    desc.unk130 = lbl_801F1094;
    desc.unk12C = fn_80023F64;
    desc.unk10 = 30.0f;
    fn_8006E56C(arg0, obj->pos, &desc);
    if (lbl_8026BEAC->entries[lbl_8026C174].x == 0.0f) {
        obj->unk338 = 0;
    }
    if (fn_800B3568(obj->unk2C0) == 0) {
        if (obj->unk338 != 0) {
            anim = fn_800AE1D0(arg0, "AnimationFramesBombIntoThrow", 0);
            fn_800B31A8(obj->unk2C8, 1, anim->a, anim->b, anim->c, 0.2f);
            obj->state = 0x3C;
            lbl_8026B8F4 = 0.5f;
        } else {
            anim = fn_800AE1D0(arg0, "AnimationFramesBombDrop", 0);
            fn_800B31A8(obj->unk2C4, 1, anim->a, anim->b, anim->c, 0.0f);
            obj->state = 0x3B;
        }
    }
}
