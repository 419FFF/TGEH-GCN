#include "common.h"

typedef struct { f32 x; u8 pad[0x14]; } Entry374C8;
typedef struct { u8 pad[0x10]; Entry374C8 *entries; } Tbl374C8;
typedef struct {
    s32 unk0;
    u8 pad4[0xC];
    f32 unk10;
    u8 pad14[0x118];
    void (*unk12C)(void);
    void *unk130;
    u8 pad134[4];
} Desc374C8;
typedef struct {
    s32 state;
    u8 pos[0x2C4];
    s32 unk2C8;
    s32 unk2CC;
    u8 pad2D0[0x68];
    s32 unk338;
} Obj374C8;
typedef struct { s32 a; s32 b; f32 c; } Anim374C8;
extern void fn_80133F68(void *, s32, s32);
extern void fn_80023F64(void);
extern u8 lbl_801F1094[];
extern void fn_8006E56C(void *, void *, void *);
extern s32 fn_800B3568(s32);
extern Anim374C8 *fn_800AE1D0(void *, const char *, s32);
extern void fn_800B31A8(s32, s32, s32, s32, f32, f32);
extern s32 lbl_8026C174;
extern Tbl374C8 *lbl_8026BEAC;
extern f32 lbl_8026B8F4;

void fn_800374C8(void *arg0, Obj374C8 *obj)
{
    Desc374C8 desc;
    Anim374C8 *anim;

    fn_80133F68(&desc, 0, sizeof(desc));
    desc.unk0 = 0x11;
    desc.unk130 = lbl_801F1094;
    desc.unk12C = fn_80023F64;
    desc.unk10 = 30.0f;
    fn_8006E56C(arg0, obj->pos, &desc);
    if (fn_800B3568(obj->unk2C8) == 0) {
        lbl_8026B8F4 += 0.05f;
        if (lbl_8026BEAC->entries[lbl_8026C174].x == 0.0f) {
            obj->unk338 = 0;
        }
        if (obj->unk338 == 0 || lbl_8026B8F4 > 1.5f) {
            anim = fn_800AE1D0(arg0, "AnimationFramesBombThrow", 0);
            fn_800B31A8(obj->unk2CC, 1, anim->a, anim->b, anim->c, 0.2f);
            obj->state = 0x3D;
        }
    }
}
