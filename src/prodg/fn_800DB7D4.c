#include "common.h"

typedef struct { f32 x0, y0, x1, y1; } Rect_DB7D4;
typedef struct { u8 data[0x28]; } Sprite_DB7D4;
typedef struct {
    s32 state;
    s32 unk4;
    s32 flags;
    u8 unkC[0x94];
    f32 targetX;
    f32 targetY;
    u8 unkA8[0xAB0];
    s32 unkB58;
    u8 unkB5C[0x298];
    s32 unkDF4;
    u8 unkDF8[0x330];
    s32 unk1128;
    Sprite_DB7D4 unk112C;
    Sprite_DB7D4 unk1154;
    u8 unk117C[4];
    f32 unk1180;
    f32 unk1184;
    f32 unk1188;
} Game_DB7D4;
extern Game_DB7D4 lbl_80217090;
extern s32 lbl_8026C66C;
extern s32 lbl_8026BEC8;
extern f32 lbl_8026CBF4;
extern void fn_800B3B98(f32);
extern void fn_8012B130(s32, Rect_DB7D4 *, s32, s32);
extern void fn_8012B128(s32);
extern void fn_8012BFD4(void);
extern void fn_80165704(f32, f32);
extern const char *fn_800C5518(const char *);
extern void fn_801667B4(const char *, ...);
extern void fn_800B4A74(s32, s32, f32);
extern void fn_800B7BE8(Sprite_DB7D4 *, f32, f32);
extern void fn_800B7BF4(Sprite_DB7D4 *);

static inline f32 lerp_DB7D4(f32 a, f32 b, f32 t) {
    return a * t + b * (1.0f - t);
}

void fn_800DB7D4(void) {
    fn_800B3B98(1.7f);
    if (lbl_80217090.state == 6) {
        if (lbl_80217090.flags & 4) {
            Rect_DB7D4 rect;

            lbl_8026C66C = 1;
            rect.x0 = 305.0f;
            rect.y0 = 108.0f;
            rect.x1 = rect.x0 + 30.0f;
            rect.y1 = rect.y0 + 26.0f;
            fn_8012B130(0, &rect, 0x63, -1);
            fn_8012B128(0);
            fn_8012BFD4();
        }
        if (lbl_80217090.flags & 2) {
            fn_80165704(320.0f, 160.0f);
            fn_801667B4(fn_800C5518("BOOST"));
        }
    }
    if (lbl_8026BEC8 != 2) {
        f32 x;
        f32 y;

        fn_800B4A74(0x3B, 1, lbl_80217090.unk1180);
        x = lerp_DB7D4(lbl_80217090.targetX, lbl_80217090.unk1184, lbl_8026CBF4) * 320.0f * 0.8f + 320.0f;
        y = -lerp_DB7D4(lbl_80217090.targetY, lbl_80217090.unk1188, lbl_8026CBF4) * 240.0f * 0.8f + 240.0f;
        fn_800B7BE8(&lbl_80217090.unk112C, x, y);
        fn_800B7BE8(&lbl_80217090.unk1154, x, y);
        lbl_80217090.unk1128 = lbl_80217090.unkB58;
        if (lbl_80217090.unkDF4 != 0) {
            fn_800B7BF4(&lbl_80217090.unk112C);
            if (lbl_80217090.unk1128 != 0) {
                fn_800B7BF4(&lbl_80217090.unk1154);
            }
        }
    }
}
