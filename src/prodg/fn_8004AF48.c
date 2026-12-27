#include "common.h"

typedef struct { u32 start; u32 end; f32 rate; } Anim_8004AF48;
typedef struct { char pad[0x24]; Anim_8004AF48 *anim; char pad28[0x78]; int unkA0; } Q_8004AF48;
extern void fn_800B39CC(void *, int, u32, u32, f32, f32);
extern void fn_800044D4(void *, int, int, f32);

void fn_8004AF48(char *p, Q_8004AF48 *q) {
    if (q->anim != 0) {
        fn_800B39CC(p + 0x64, 1, q->anim->start, q->anim->end, q->anim->rate, 0.2f);
        fn_800044D4(p + 0x140, 0, 0, (f32)(q->anim->end - q->anim->start) / q->anim->rate);
    } else {
        fn_800044D4(p + 0x140, 0, 0, 1.0f);
    }
    *(u16 *)(p + 0x10) |= 0x80;
    q->unkA0 = 0x82;
}
