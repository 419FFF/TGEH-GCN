#include "common.h"

typedef struct {
    u8 pad0[0xC]; f32 unkC; u8 pad10[4]; s32 unk14; u8 pad18[0xD4]; s32 unkEC; u8 padF0[0x20];
    s32 unk110; f32 unk114; f32 unk118; u8 pad11C[0x998]; f32 unkAB4;
} S800EFF98;
typedef struct { u8 pad0[0x30]; f32 unk30; } O800EFF98;
extern S800EFF98 lbl_8021CAB4;
extern const char lbl_801CC6C8[];
extern f32 lbl_8026A710;
extern s32 fn_800AE0D8(s32, const char *);
extern void fn_8010B408(s32, f32, f32);
extern void fn_8010B470(void);
extern void fn_801295E8(s32, f32);

void fn_800EFF98(O800EFF98 *a, O800EFF98 *b) {
    S800EFF98 *s = &lbl_8021CAB4;
    s32 h = fn_800AE0D8(s->unk14, lbl_801CC6C8);

    if (s->unkC > 0.0f) {
        s->unkC -= lbl_8026A710;
    }
    if (s->unkEC == 1) {
        if (s->unkC <= 0.0f) {
            fn_8010B408(s->unk110, s->unk114, s->unk118);
        }
        a->unk30 += s->unkAB4;
        b->unk30 += s->unkAB4;
        fn_801295E8(h, 0.5f);
    } else {
        a->unk30 -= s->unkAB4;
        b->unk30 -= s->unkAB4;
        s->unkAB4 = 0.0f;
        if (s->unkC <= 0.0f) {
            fn_8010B470();
        }
        fn_801295E8(h, 0.0f);
    }
}
