#include "common.h"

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
} Desc800669A4;

typedef struct { u8 pad0[0x2A]; u16 lock; } Texture800669A4;
typedef struct { char *text; s32 highlight; } Line800669A4;
typedef struct { f32 x, y, z, w; } Vec4_800669A4;
typedef struct { f32 x, y; } Vec2_800669A4;

extern Texture800669A4 *lbl_8026A498;
extern Line800669A4 *lbl_8026BA98;
extern s32 lbl_8026BA9C;
extern f32 lbl_8026BAA0;
extern f32 lbl_8026BAA4;
extern s32 lbl_8026BAB0;
extern u32 lbl_8026BAB4;
extern f32 lbl_8026BAB8;
extern void *lbl_8026C21C;
extern f32 lbl_8026CBF4;

extern void fn_8018548C(void);
extern void *fn_80133F68(void *, int, u32);
extern int fn_8015FC90(void *, int);
extern void fn_80193334(void *);
extern void fn_80175A70(f32, f32, f32, f32, void *, void *, void *, f32);
extern void fn_8018359C(void);
extern void fn_8006617C(void);
extern void fn_801656DC(void *);
extern void fn_80165734(int, int, int, int);
extern void fn_80165748(int, int);
extern void fn_801657CC(f32);
extern void fn_801657D4(f32);
extern void fn_801657DC(f32, f32);
extern f32 fn_8016694C(const char *, ...);
extern void fn_80165710(f32, f32, f32, f32);
extern void fn_80165704(f32, f32);
extern void fn_801667B4(const char *, ...);

void fn_800669A4(void)
{
    Vec4_800669A4 color;
    Vec2_800669A4 uv[2];
    Desc800669A4 desc;
    s32 i;
    f32 height;
    f32 base;

    if (lbl_8026A498 != 0) {
        fn_8018548C();
        fn_80133F68(&desc, 0, sizeof(desc));
        desc.unk0 = 1;
        desc.unk4 = 1;
        desc.unk8 = fn_8015FC90(lbl_8026A498, 0);
        desc.unk18 = 3;
        desc.unk28 = 4;
        desc.unk2C = 5;
        desc.unk30 = 0;
        desc.unk48 = 6;
        desc.unk44 = 0;
        desc.unk4C = 2;
        fn_80193334(&desc);
        color.x = 0.0f;
        color.y = 0.0f;
        color.z = 0.0f;
        color.w = 1.0f;
        uv[0].x = 0.0f;
        uv[0].y = 0.0f;
        uv[1].x = 1.0f;
        uv[1].y = 1.0f;
        fn_80175A70(0.0f, 0.0f, 640.0f, 480.0f, &uv[0], &uv[1], &color, 1.0f);
        lbl_8026A498->lock--;
        fn_8018359C();
        if (lbl_8026BAB4 == 5 || lbl_8026BAB4 == 6) {
            fn_8006617C();
        } else {
            fn_801656DC(lbl_8026C21C);
            fn_80165734(1, 1, 1, 0);
            fn_80165748(4, 5);
            fn_801657CC(1.0f);
            fn_801657D4(1.0f);
            fn_801657DC(2.0f, 2.0f);
            height = fn_8016694C("A") + 5.0f;
            base = lbl_8026BAA0 * lbl_8026CBF4 + lbl_8026BAA4 * (1.0f - lbl_8026CBF4);
            for (i = 0; i < lbl_8026BA9C; i++) {
                if (height * i + base > 0.0f) {
                    if (lbl_8026BA98[i].highlight != 0) {
                        fn_80165710(1.0f, 0.4f, 0.4f, 1.0f);
                        fn_801657CC(1.0f);
                        fn_801657D4(1.0f);
                    } else {
                        fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);
                        fn_801657CC(0.8f);
                        fn_801657D4(0.8f);
                    }
                    fn_80165704(320.0f, height * i + base);
                    fn_801667B4(lbl_8026BA98[i].text);
                }
                if (height * i + base > 480.0f) {
                    break;
                }
            }
            if (height * lbl_8026BA9C + base < 0.0f) {
                lbl_8026BAB0 = 1;
            }
        }
        if (lbl_8026BAB8 <= 1.0f) {
            desc.unk0 = 0;
            desc.unk4 = 0;
            desc.unk8 = 0;
            desc.unk18 = 0;
            desc.unk28 = 4;
            desc.unk2C = 5;
            fn_80193334(&desc);
            color.w = 1.0f - lbl_8026BAB8;
            fn_80175A70(0.0f, 0.0f, 640.0f, 480.0f, &uv[0], &uv[1], &color, 1.0f);
        }
    }
}
