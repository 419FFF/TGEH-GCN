#include "common.h"

typedef struct { f32 x, y, z; } V8002AD2C;
typedef struct { u8 pad0[0xF0]; V8002AD2C pos; } S8002AD2C;
typedef struct {
    u8 pad0[0x1A4];
    s32 unk1A4;
    s32 unk1A8;
    u8 pad1AC[0x1B4 - 0x1AC];
    s32 unk1B4;
    u8 pad1B8[0x1E4 - 0x1B8];
    s32 unk1E4;
    u8 pad1E8[0x36C - 0x1E8];
    s32 unk36C;
    s32 unk370;
    u8 pad374[0x398 - 0x374];
    f32 unk398;
} T8002AD2C;
extern V8002AD2C lbl_801F0C58;
void fn_80028D84(S8002AD2C *, T8002AD2C *);
void fn_80023C8C(T8002AD2C *, V8002AD2C *, V8002AD2C *, s32, f32);
void fn_800226E0(S8002AD2C *);

static inline void fn_8002AD2C_copy(V8002AD2C *dst, V8002AD2C *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_8002AD2C(S8002AD2C *a, T8002AD2C *b) {
    V8002AD2C pos;

    fn_80028D84(a, b);
    fn_8002AD2C_copy(&pos, &a->pos);
    fn_80023C8C(b, &pos, &lbl_801F0C58, 0, 0.5f);
    b->unk398 = 0.0f;
    if (b->unk1A4) {
        b->unk1A4 = 0;
        b->unk36C = 1;
    } else {
        b->unk36C = 0;
    }
    if (b->unk1A8) {
        b->unk370 = 1;
        b->unk1A8 = 0;
    } else {
        b->unk370 = 0;
    }
    fn_800226E0(a);
    b->unk1B4 = 1;
    b->unk1E4 = -1;
}
