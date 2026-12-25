#include "common.h"

extern u32 fn_80193E58(s32 timer);
extern void fn_80170440(int light, int on);
extern void fn_8018359C(void);
extern int fn_8015FC90(void *texture, int flags);
extern void fn_80193334(void *desc);
extern void fn_80185E7C(void *v);
extern void fn_80175A70(f32 x, f32 y, f32 w, f32 h, void *uv0, void *uv1, void *color, f32 z);
extern void fn_80181590(u32 *width, u32 *height);
extern f32 fn_80185B2C(void);
extern s32 lbl_8026C214;
extern u32 lbl_8026A824;
extern f32 lbl_8026BD78;
extern int lbl_8026A648;
extern int lbl_8026BD74;
extern int lbl_8026A640;
extern f32 lbl_8026A644;
extern void *lbl_8026BD7C;
extern void *lbl_8026BD80;
extern void *lbl_8026BD84;

void fn_80093A94(void)
{
    typedef struct {
        s32 unk0;
        s32 unk4;
        s32 unk8;
        u8 padC[0x18 - 0xC];
        s32 unk18;
        u8 pad1C[0x28 - 0x1C];
        s32 unk28;
        s32 unk2C;
        s32 unk30;
        u8 pad34[0x44 - 0x34];
        s32 unk44;
        s32 unk48;
        s32 unk4C;
        s32 unk50;
    } Desc;
    typedef struct { f32 x, y, z, w; } Vec4;
    typedef struct { f32 x, y; } Vec2;
    typedef struct { u8 pad0[0x2A]; u16 lock; } Texture;
    Desc desc;
    Vec4 color;
    Vec2 uv0;
    Vec2 uv1;
    u32 width, height;
    f32 now;
    inline void set2(Vec2 *v, f32 x, f32 y)
    {
        v->x = x;
        v->y = y;
    }

    now = (f32)fn_80193E58(lbl_8026C214) / (f32)lbl_8026A824;
    if (lbl_8026BD78 + 0.3f >= now) {
        lbl_8026A648 = lbl_8026A648 == 2 ? 1 : 2;
    } else {
        lbl_8026A648 = lbl_8026BD74 != 0 ? 2 : 0;
    }
    fn_80170440(lbl_8026A640, lbl_8026A648 == 2);
    if (lbl_8026A648 == 1 || lbl_8026A648 == 2) {
        fn_8018359C();
    }
    if (lbl_8026A648 == 2) {
        desc.unk0 = 0;
        desc.unk4 = 0;
        desc.unk8 = 0;
        desc.unk18 = 0;
        desc.unk28 = 6;
        desc.unk2C = 1;
        desc.unk30 = 0;
        desc.unk48 = 6;
        desc.unk44 = 0;
        desc.unk4C = 0;
        fn_80193334(&desc);
        color.x = 1.0f;
        color.y = 1.0f;
        color.z = 1.0f;
        color.w = 1.0f;
        fn_80185E7C(&uv0);
        fn_80185E7C(&uv1);
        fn_80175A70(0.0f, 0.0f, 640.0f, 480.0f, &uv0, &uv1, &color, 1.0f);
        fn_8018359C();

        desc.unk8 = fn_8015FC90(lbl_8026BD7C, 0);
        desc.unk0 = 2;
        desc.unk4 = 2;
        desc.unk18 = 0;
        desc.unk28 = 0;
        desc.unk2C = 3;
        desc.unk30 = 0;
        desc.unk48 = 6;
        desc.unk44 = 0;
        desc.unk4C = 0;
        fn_80193334(&desc);
        color.x = 1.0f;
        color.y = 1.0f;
        color.z = 1.0f;
        color.w = 1.0f;
        fn_80181590(&width, &height);
        set2(&uv0, 0.0f, height / -lbl_8026A644);
        set2(&uv1, 1.0f, height / lbl_8026A644);
        fn_80175A70(0.0f, 0.0f, 640.0f, 480.0f, &uv0, &uv1, &color, 1.0f);
        fn_8018359C();
        ((Texture *)lbl_8026BD7C)->lock--;

        desc.unk8 = fn_8015FC90(lbl_8026BD80, 0);
        desc.unk0 = 2;
        desc.unk4 = 0;
        desc.unk18 = 0;
        desc.unk28 = 1;
        desc.unk2C = 1;
        desc.unk30 = 0;
        desc.unk48 = 6;
        desc.unk44 = 0;
        desc.unk4C = 0;
        fn_80193334(&desc);
        color.x = 1.0f;
        color.y = 1.0f;
        color.z = 1.0f;
        color.w = 0.0f;
        uv0.x = fn_80185B2C();
        uv0.y = fn_80185B2C();
        uv1.x = uv0.x + 1.0f;
        uv1.y = uv0.y + 1.0f;
        fn_80175A70(0.0f, 0.0f, 640.0f, 480.0f, &uv0, &uv1, &color, 1.0f);
        fn_8018359C();
        ((Texture *)lbl_8026BD80)->lock--;
    }
    if (lbl_8026A648 == 1 || lbl_8026A648 == 2) {
        desc.unk8 = fn_8015FC90(lbl_8026BD84, 0);
        desc.unk0 = 2;
        desc.unk4 = 2;
        desc.unk18 = 0;
        desc.unk28 = 0;
        desc.unk2C = 5;
        desc.unk30 = 0;
        desc.unk48 = 6;
        desc.unk44 = 0;
        desc.unk4C = 0;
        fn_80193334(&desc);
        color.x = 1.0f;
        color.y = 1.0f;
        color.z = 1.0f;
        color.w = 1.0f;
        set2(&uv0, 0.0f, 0.0f);
        set2(&uv1, 1.0f, 1.0f);
        fn_80175A70(0.0f, 0.0f, 640.0f, 480.0f, &uv0, &uv1, &color, 1.0f);
        fn_8018359C();
        ((Texture *)lbl_8026BD84)->lock--;
    }
}
