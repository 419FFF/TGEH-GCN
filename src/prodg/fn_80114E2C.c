#include "common.h"

typedef struct Pickup_80114E2C {
    u8 pad0[0xC];
    u8 r, g, b, a;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    u8 pad28[8];
} Pickup_80114E2C;

extern Pickup_80114E2C *lbl_8026C51C;
extern void *lbl_8026C520;
extern s32 lbl_8026C524;
extern s32 lbl_8026C528;
extern s32 lbl_8026C52C;
extern void *lbl_8026C530;
extern void *lbl_8026C534;
extern void *lbl_8026C538;
extern void fn_8012C714(void);
extern void fn_8012C77C(void);
extern void fn_80183C18(const char *);
extern void *fn_8015F140(const char *, s32);
extern void *fn_8015FC90(void *, s32);
extern void *fn_80169720(s32, s32, s32);
extern void *fn_8018FE68(s32);

void fn_80114E2C(void) {
    s32 i;

    lbl_8026C51C = 0;
    lbl_8026C520 = 0;
    lbl_8026C524 = 0;
    lbl_8026C530 = 0;
    fn_8012C714();
    fn_80183C18("");
    lbl_8026C534 = fn_8015F140("sprites\\pickup3.tga", 0);
    fn_80183C18("");
    lbl_8026C538 = fn_8015FC90(lbl_8026C534, 0);
    fn_8012C77C();
    lbl_8026C524 = 700;
    lbl_8026C528 = 10;
    lbl_8026C52C = 0;
    lbl_8026C51C = fn_80169720(0x1E0, 1, 1);
    lbl_8026C520 = fn_80169720(lbl_8026C524 * 0x24, 1, 1);
    lbl_8026C530 = fn_8018FE68(lbl_8026C528);
    for (i = 0; i < lbl_8026C528; i++) {
        f32 zero = 0.0f;

        lbl_8026C51C[i].r = 0xFF;
        lbl_8026C51C[i].g = 0xFF;
        lbl_8026C51C[i].b = 0xFF;
        lbl_8026C51C[i].a = 0xFF;
        lbl_8026C51C[i].unk18 = 1.0f;
        lbl_8026C51C[i].unk1C = 1.0f;
        lbl_8026C51C[i].unk20 = zero;
        lbl_8026C51C[i].unk24 = zero;
    }
}
