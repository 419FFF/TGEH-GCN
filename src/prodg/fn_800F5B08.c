#include "common.h"

void fn_800F5B08(void) {
    typedef struct { unsigned char r, g, b, a; } Rgba;
    typedef struct { int unk0; unsigned char unk4; char pad5[0xF]; } SlotA;
    typedef struct { int unk0; int unk4; unsigned char unk8; char pad9[0xB]; int unk14; char pad18[8]; } SlotB;
    typedef struct {
        char pad0[0xD804];
        Rgba cur;
        Rgba def;
        char padD80C[0xDA8C - 0xD80C];
        float unkDA8C;
        char padDA90[8];
        int unkDA98;
        int unkDA9C;
        char padDAA0[0xDCF4 - 0xDAA0];
        SlotA a[0x96];
        char padE8AC[0xE960 - 0xE8AC];
        SlotB b[0x32];
    } Work;
    extern Work *lbl_8026C3D0;
    extern float lbl_8026BE94;
    void fn_800F5F24(void);
    void fn_800F47C4(Rgba *, int);
    Work *w = lbl_8026C3D0;
    int i;

    for (i = 0; i < 0x96; i++) {
        w->a[i].unk4 = 0;
        w->a[i].unk0 = 0;
    }
    for (i = 0; i < 0x32; i++) {
        w->b[i].unk8 = 0;
        w->b[i].unk0 = 0;
        w->b[i].unk4 = 3;
        w->b[i].unk14 = 0;
    }
    fn_800F5F24();
    w->unkDA8C = lbl_8026BE94 + 160.0f;
    w->unkDA98 = 0;
    w->unkDA9C = 1;
    w->cur.r = w->def.r;
    w->cur.g = w->def.g;
    w->cur.b = w->def.b;
    w->cur.a = w->def.a;
    fn_800F47C4(&w->cur, 1);
}
