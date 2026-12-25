#include "common.h"

typedef struct { char pad0[4]; s32 snd; char pad8[0x1AC8 - 8]; s32 state; f32 x, y; s32 idx; } S_800E4CC8;
extern S_800E4CC8 lbl_80218E2C;
extern f32 lbl_8026A9C0, lbl_8026A9C4;
extern f32 lbl_801E1F18[], lbl_801E1F34[];
extern s32 fn_800E4868(s32, s32, s32, s32, s32);
extern s32 fn_80129604(s32, const char *);
extern void fn_80128CEC(s32, s32);

void fn_800E4CC8(s32 a, s32 b, s32 c)
{
    if (fn_800E4868(a, -b, 0, c, 1)) {
        f32 m[16];
        lbl_80218E2C.state = 4;
        lbl_80218E2C.x = b * 6;
        lbl_8026A9C0 = -lbl_80218E2C.x;
        lbl_80218E2C.idx = a;
        lbl_80218E2C.y = c * 6;
        lbl_8026A9C4 = -lbl_80218E2C.y;
        fn_80128CEC(fn_80129604(lbl_80218E2C.snd, "SFX_Move"), 0);
        lbl_801E1F18[a] += b;
        lbl_801E1F34[a] += c;
        fn_800E4868(a, -b, 0, c, 0);
    }
}
