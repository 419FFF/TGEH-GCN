#include "common.h"

typedef struct {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0x10];
    f32 unk1C;
    u8 pad20[0x20];
    f32 unk40;
    u8 pad44[0x34];
    u8 unk78;
    u8 pad79[3];
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    f32 unk88;
    f32 unk8C;
} Obj3F3B8;
extern void fn_80054DE4(Obj3F3B8 *, f32, f32 *);
extern f32 fn_800419FC(f32, f32);
extern f32 lbl_8026A710;

u8 fn_8003F3B8(Obj3F3B8 *a, f32 *b, f32 *c)
{
    f32 f[9];
    u8 r = 0;
    f32 t;
    f32 over;

    if (a->unk78 == 1) {
        if (a->unk7C <= a->unk40) {
            t = a->unk8 / a->unk80;
        } else {
            t = 1.0f;
        }
        if (a->unk88 < t - 0.1f) {
            a->unk88 += 0.1f;
        } else {
            a->unk88 = t;
        }
        if (t < 0.25f) {
            a->unk88 = a->unk8 * 6.2831855f / a->unk84;
        }
        a->unk7C += a->unk88 * lbl_8026A710 * a->unk84 / a->unk1C;
        if (a->unk7C >= 1.0f) {
            over = a->unk7C - 1.0f;
            a->unk7C = 1.0f;
            r = 1;
            a->unk8C = over * a->unk1C;
        }
        fn_80054DE4(a, a->unk7C, f);
        b[0] = f[6];
        b[2] = f[7];
        *c = fn_800419FC(f[3], f[4]);
    }
    return r;
}
