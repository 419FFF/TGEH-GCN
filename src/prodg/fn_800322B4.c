#include "common.h"

typedef struct { u32 x, y; f32 z; } V3_800322B4;
typedef struct { f32 x, y, z; } F3_800322B4;
typedef struct { u8 pad0[0x8C]; F3_800322B4 vel; u8 pad98[0x1B4 - 0x98]; s32 unk1B4; u8 pad1B8[0x330 - 0x1B8]; s32 unk330; f32 unk334; f32 unk338; void *unk33C; } O_800322B4;
extern V3_800322B4 *fn_800AE1D0(void *, const char *, s32);
extern void fn_800B39CC(void *, s32, u32, u32, f32, f32);
extern void *fn_80170404(void *, const char *, s32);
extern void fn_80170440(void *, s32);
extern const char lbl_801BF114[];
extern const char lbl_801BDF48[];
void fn_800322B4(u8 *p, O_800322B4 *q)
{
    V3_800322B4 *v = fn_800AE1D0(p, lbl_801BF114, 0);

    fn_800B39CC(p + 0x64, 1, v->x, v->y, v->z, 0.2f);
    q->unk330 = 0;
    q->unk1B4 = 1;
    q->unk338 = q->unk334 = 0.0f;
    if (q->vel.y < -300.0f) {
        q->vel.y = -75.0f;
    } else if (q->vel.y < 0.0f) {
        q->vel.y *= 0.25f;
    }
    q->unk33C = fn_80170404(*(void **)(p + 0x2C), lbl_801BDF48, 0);
    fn_80170440(q->unk33C, 1);
}
