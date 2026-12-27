#include "common.h"

extern u8 lbl_80220184[];
void fn_800FB208(void *, void *);

typedef struct { s32 a; s32 b; f32 c; } V8011D;
typedef struct { u8 pad0[0x10]; u16 flags; } E8011D;
typedef struct { E8011D *unk0; s32 unk4; s32 unk8; V8011D *unkC; s32 unk10; f32 *unk14; s32 unk18; f32 *unk1C; } A8011D;
void fn_800B39CC(void *, s32, s32, s32, f32, f32);
s32 fn_800B38F8(void *, s32);
s32 fn_800B3824(s32);
void fn_800B31A8(s32, s32, s32, s32, f32, f32);

void fn_800FB298(void) {
    u8 *p = lbl_80220184;
    u8 *b = p + 0x4D8;
    u8 *a = p + 0x4D0;
    u32 i;

    for (i = 0; i < 5; i++) {
        fn_800FB208(a, b);
        b += 0x2D8;
        a += 0x2D8;
    }
}
