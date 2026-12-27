#include "common.h"

typedef struct { float m[4][4]; } SlotMtx;
typedef struct {
    int unk0;
    int unk4;
    SlotMtx a;
    SlotMtx b;
    char pad88[0xA4 - 0x88];
    float unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
} Slot;
typedef struct {
    char pad0[0x598];
    Slot slot[2];
    char pad710[0xB48 - 0x710];
    float unkB48;
    char padB4C[0xC];
    int unkB58;
    int unkB5C;
} SlotGame;
extern SlotGame *lbl_8026C3D8;
void fn_800AED80(int);
void fn_80170440(int, int);
float fn_80185B2C(void);

void fn_800F87A8(void)
{
    SlotGame *g = lbl_8026C3D8;
    Slot *s;
    SlotMtx a, b;

    g->slot[0].unkA8 = 0;
    g->slot[1].unkA8 = 0;
    if (g->unkB58 > g->unkB5C) {
        s = &g->slot[1];
    } else if (g->unkB58 < g->unkB5C) {
        s = &g->slot[0];
    } else {
        if (fn_80185B2C() > 0.5f)
            s = &g->slot[0];
        else
            s = &g->slot[1];
    }
    a = s->a;
    b = s->b;
    b.m[3][0] = a.m[3][0];
    b.m[3][1] = a.m[3][1];
    b.m[3][2] = a.m[3][2];
    b.m[3][3] = a.m[3][3];
    s->a = b;
    if (s == &g->slot[1]) {
        g->unkB5C++;
    } else {
        g->unkB58++;
        g->unkB48 = fn_80185B2C() * 5.0f + 5.0f;
    }
    fn_800AED80(s->unk0);
    fn_80170440(s->unk4, 1);
    s->unkA8 = 1;
    s->unkA4 = 0.0f;
    s->unkB0 = 0;
    s->unkB8 = 1;
}
