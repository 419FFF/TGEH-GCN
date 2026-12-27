#include "common.h"

typedef struct {
    u8 pad0[2];
    u8 flags;
    u8 pad3[0x18 - 3];
    s32 value;
    u8 pad1C[0x81 - 0x1C];
    u8 phase;
    u8 pad82;
    u8 depth;
    u8 pad84[0x9E - 0x84];
    u8 wave;
} Lfo_801782D4;

extern f32 fn_80185710(f32);
extern f32 fn_8018566C(f32);

void fn_801782D4(Lfo_801782D4 *lfo) {
    u8 ramp = lfo->phase & 0x1F;
    s32 v;

    switch (lfo->wave & 3) {
    case 0:
        v = fn_8018566C(fn_80185710((s8)lfo->phase * 2.0f * 3.14159265f * 0.015625f) * 256.0f);
        break;
    case 1:
        ramp <<= 3;
        if (lfo->phase & 0x80) {
            ramp = 0xFF - ramp;
        }
        v = ramp;
        break;
    case 2:
    case 3:
        v = 0xFF;
        break;
    }
    v *= lfo->depth;
    v >>= 7;
    v <<= 2;
    if (!(lfo->phase & 0x80)) {
        lfo->value = -v;
    } else {
        lfo->value = v;
    }
    lfo->flags |= 1;
}
