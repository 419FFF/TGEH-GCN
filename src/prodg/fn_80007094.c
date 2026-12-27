#include "common.h"

typedef struct { f32 a; f32 b; f32 c; u8 d; } P80007094;
typedef struct {
    s32 unk0;
    u8 pad4[0x38];
    f32 unk3C;
    f32 unk40;
    u8 pad44[4];
    f32 unk48;
    u8 pad4C[0xc];
    s32 unk58;
    u8 unk5C;
    u8 pad5D[3];
} Q80007094;
extern void *fn_80169720(s32, s32, s32);
extern void fn_80133F68(void *, s32, s32);
extern s32 fn_80129604(void *, const char *);
extern void fn_8016EFA4(void *, s32);
extern void fn_8016F350(void *, void *, s32);
extern void fn_80170440(void *, s32);
extern void *lbl_8026BEE8;

void fn_80007094(char *p) {
    P80007094 *params = (P80007094 *)(p + 0x120);
    Q80007094 *q = (Q80007094 *)fn_80169720(sizeof(Q80007094), 1, 1);

    *(Q80007094 **)(p + 0x100) = q;
    fn_80133F68(q, 0, sizeof(Q80007094));
    if (params->a < 0.0f) {
        q->unk3C = params->a;
    } else {
        q->unk3C = -1000.0f;
    }
    if (params->b != 0.0f) {
        q->unk40 = params->b;
    } else {
        q->unk40 = 0.5235988f;
    }
    if (params->d != 0) {
        q->unk5C = params->d;
    } else {
        q->unk5C = 1;
    }
    if (params->c > 0.0f) {
        q->unk48 = params->c;
    } else {
        q->unk48 = 1.0f;
    }
    q->unk0 = 0;
    q->unk58 = fn_80129604(p, "hitsfx");
    fn_8016EFA4(*(void **)(p + 0x2c), **(s32 **)(*(char **)(p + 0x2c) + 0x2c));
    fn_8016F350(lbl_8026BEE8, *(void **)(p + 0x2c), 8);
    fn_80170440(*(void **)(p + 0x2c), 0);
}
