#include "common.h"

typedef struct {
    u8 pad0[0x14];
    u32 flags;
    u8 pad18[0x10];
    f32 unk28;
    f32 unk2C;
} Obj8015C5D0;

void fn_8015C5D0(Obj8015C5D0 *p, f32 x, f32 y) {
    p->flags &= ~0x20;
    p->unk28 = x;
    p->unk2C = y;
    if (x != 0.0f || y != 0.0f) {
        p->flags |= 0x20;
    }
}
