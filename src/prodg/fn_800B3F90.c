#include "common.h"

typedef struct HudItem {
    f32 x;            /* 0x00 */
    f32 y;
    f32 z;
    f32 w;
    s32 flag;         /* 0x10 */
    f32 mtx[4][4];    /* 0x14 */
    f32 phase;        /* 0x54 */
} HudItem;

typedef struct HudFade {
    s32 state;
    f32 alpha;
    f32 timer;
    f32 pos;
} HudFade;

typedef struct HudLives {
    HudItem items[9];
    s32 ids[4];       /* 0x318 */
    HudFade fade;     /* 0x328 */
} HudLives;

typedef struct HudTokens {
    s32 count;
    HudItem items[7]; /* 0x004 */
    s32 ids[7];       /* 0x26C */
    s32 a[7];         /* 0x288 */
    s32 b[7];         /* 0x2A4 */
    s32 c[7];         /* 0x2C0 */
    HudFade fade;     /* 0x2DC */
} HudTokens;

typedef struct HudKeys {
    s32 state[4];
    HudItem items[4]; /* 0x010 */
    s32 ids[4];       /* 0x170 */
    HudFade fade;     /* 0x180 */
    s32 unk190;
} HudKeys;

typedef struct HudSprite {
    HudItem item;     /* 0x00 */
    s32 id;           /* 0x58 */
    s32 unk5C;
    f32 scale;        /* 0x60 */
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    void *sound;      /* 0x70 */
} HudSprite;

typedef struct HudPanel {
    s32 on;
    HudItem item;     /* 0x04 */
    s32 id;           /* 0x5C */
    s32 unk60;
    f32 scale;        /* 0x64 */
    f32 unk68;
    f32 unk6C;
} HudPanel;

typedef struct HudMeter {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad58[4];
    f32 unk5C;
    f32 unk60;
    f32 unk64;
    f32 unk68;
    s32 unk6C;
} HudMeter;

typedef struct HudTimer {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    s32 unk1C;
    u8 pad20[0x44];
    f32 unk64;
    f32 unk68;
} HudTimer;

typedef struct HudCounter {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    s32 unk18;
} HudCounter;

extern u32 lbl_8026C228;
extern HudLives lbl_80214204;
extern HudTokens lbl_8021453C;
extern HudKeys lbl_80214828;
extern HudPanel lbl_802149BC;
extern HudPanel lbl_80214A9C;
extern HudPanel lbl_80214A2C;
extern HudSprite lbl_80214B80;
extern HudSprite lbl_80214BE8;
extern HudSprite lbl_80214B0C;
extern HudMeter lbl_80214C58;
extern HudTimer lbl_80214D0C;
extern HudCounter lbl_80214D78;
extern HudCounter lbl_80214DD8;
extern f32 lbl_80214E8C[];

void fn_80186980(f32 (*)[4]);
f32 fn_80185B2C(void);
void *fn_80129684(const char *);
void fn_800B7D14(HudMeter *, const char *, const char *, int, f32, f32, f32, f32);

void fn_800B3F90(void)
{
    u32 i;

    lbl_80214204.fade.state = 0;
    lbl_80214204.fade.alpha = 1.0f;
    lbl_80214204.fade.pos = 400.0f;
    for (i = 0; i < 9; i++) {
        lbl_80214204.items[i].x = 590.0f - i * 40.0f;
        lbl_80214204.items[i].y = 60.0f;
        lbl_80214204.items[i].z = 560.0f;
        lbl_80214204.items[i].w = 560.0f;
        lbl_80214204.items[i].flag = 0;
        fn_80186980(lbl_80214204.items[i].mtx);
        lbl_80214204.items[i].phase = fn_80185B2C();
    }

    switch (lbl_8026C228) {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        lbl_80214204.ids[0] = 4;
        lbl_80214204.ids[1] = 3;
        lbl_80214204.ids[2] = 2;
        lbl_80214204.ids[3] = 1;
        break;
    default:
        lbl_80214204.ids[0] = 0;
        lbl_80214204.ids[1] = 0;
        lbl_80214204.ids[2] = 0;
        break;
    }

    lbl_8021453C.fade.state = 0;
    lbl_8021453C.fade.alpha = 1.0f;
    lbl_8021453C.fade.pos = 400.0f;
    for (i = 0; i < 7; i++) {
        lbl_8021453C.items[i].x = 592.0f;
        lbl_8021453C.items[i].y = 425.0f - i * 50.0f;
        lbl_8021453C.items[i].z = 800.0f;
        lbl_8021453C.items[i].w = 800.0f;
        lbl_8021453C.items[i].flag = 0;
        fn_80186980(lbl_8021453C.items[i].mtx);
        lbl_8021453C.items[i].phase = fn_80185B2C();
        lbl_8021453C.a[i] = 0;
        lbl_8021453C.b[i] = 0;
    }

    switch (lbl_8026C228) {
    case 4:
        lbl_8021453C.count = 1;
        lbl_8021453C.ids[0] = 6;
        lbl_8021453C.c[0] = 5;
        lbl_8021453C.ids[1] = 0;
        lbl_8021453C.ids[2] = 0;
        lbl_8021453C.ids[3] = 0;
        lbl_8021453C.ids[4] = 0;
        lbl_8021453C.ids[5] = 0;
        lbl_8021453C.ids[6] = 0;
        break;
    case 5:
        lbl_8021453C.count = 2;
        lbl_8021453C.ids[0] = 0x1C;
        lbl_8021453C.c[0] = 5;
        lbl_8021453C.ids[1] = 0x1D;
        lbl_8021453C.c[1] = 0xA;
        lbl_8021453C.ids[2] = 0;
        lbl_8021453C.ids[3] = 0;
        lbl_8021453C.ids[4] = 0;
        lbl_8021453C.ids[5] = 0;
        lbl_8021453C.ids[6] = 0;
        break;
    case 6:
        lbl_8021453C.count = 3;
        lbl_8021453C.ids[0] = 0x1F;
        lbl_8021453C.c[0] = 5;
        lbl_8021453C.ids[1] = 0x2D;
        lbl_8021453C.c[1] = 5;
        lbl_8021453C.ids[2] = 0x20;
        lbl_8021453C.c[2] = 3;
        lbl_8021453C.ids[3] = 0;
        lbl_8021453C.ids[4] = 0;
        lbl_8021453C.ids[5] = 0;
        lbl_8021453C.ids[6] = 0;
        break;
    case 7:
        lbl_8021453C.count = 3;
        lbl_8021453C.ids[0] = 0x22;
        lbl_8021453C.ids[1] = 0x23;
        lbl_8021453C.ids[2] = 0x24;
        lbl_8021453C.items[0].x = 590.0f;
        lbl_8021453C.items[0].y = 425.0f;
        lbl_8021453C.items[0].z = 1400.0f;
        lbl_8021453C.items[0].w = 1400.0f;
        lbl_8021453C.items[1].x = 590.0f;
        lbl_8021453C.items[1].y = 425.0f;
        lbl_8021453C.items[1].z = 1400.0f;
        lbl_8021453C.items[1].w = 1400.0f;
        lbl_8021453C.items[2].x = 590.0f;
        lbl_8021453C.items[2].y = 425.0f;
        lbl_8021453C.items[2].z = 1400.0f;
        lbl_8021453C.items[2].w = 1400.0f;
        lbl_8021453C.ids[3] = 0;
        lbl_8021453C.ids[4] = 0;
        lbl_8021453C.ids[5] = 0;
        lbl_8021453C.ids[6] = 0;
        break;
    case 8:
        lbl_8021453C.count = 7;
        lbl_8021453C.ids[0] = 0x2B;
        lbl_8021453C.c[0] = 3;
        lbl_8021453C.ids[1] = 0x29;
        lbl_8021453C.c[1] = 1;
        lbl_8021453C.ids[2] = 0x28;
        lbl_8021453C.c[2] = 1;
        lbl_8021453C.ids[3] = 0x27;
        lbl_8021453C.c[3] = 1;
        lbl_8021453C.ids[4] = 0x26;
        lbl_8021453C.c[4] = 5;
        lbl_8021453C.ids[5] = 0x2F;
        lbl_8021453C.c[5] = 8;
        lbl_8021453C.ids[6] = 0x2A;
        lbl_8021453C.c[6] = 3;
        break;
    case 3:
    default:
        lbl_8021453C.count = 0;
        lbl_8021453C.ids[0] = 0;
        lbl_8021453C.ids[1] = 0;
        lbl_8021453C.ids[2] = 0;
        lbl_8021453C.ids[3] = 0;
        lbl_8021453C.ids[4] = 0;
        lbl_8021453C.ids[5] = 0;
        lbl_8021453C.ids[6] = 0;
        break;
    }

    lbl_80214828.fade.state = 0;
    lbl_80214828.fade.alpha = 1.0f;
    lbl_80214828.fade.pos = -400.0f;
    lbl_80214828.unk190 = 0;
    for (i = 0; i < 4; i++) {
        lbl_80214828.items[i].x = i * 35.0f + 125.0f;
        lbl_80214828.items[i].y = 56.0f;
        lbl_80214828.items[i].z = 560.0f;
        lbl_80214828.items[i].w = 480.0f;
        lbl_80214828.items[i].flag = i;
        fn_80186980(lbl_80214828.items[i].mtx);
        lbl_80214828.items[i].phase = fn_80185B2C();
        lbl_80214828.state[i] = 0;
    }

    switch (lbl_8026C228) {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        lbl_80214828.ids[0] = 0xB;
        lbl_80214828.ids[1] = 0xC;
        lbl_80214828.ids[2] = 0xD;
        lbl_80214828.ids[3] = 0xE;
        break;
    default:
        lbl_80214828.ids[0] = 0;
        lbl_80214828.ids[1] = 0;
        lbl_80214828.ids[2] = 0;
        lbl_80214828.ids[3] = 0;
        break;
    }

    lbl_80214828.state[0] = 0;
    lbl_80214828.state[1] = 0;
    lbl_80214828.state[2] = 0;
    lbl_80214828.state[3] = 0;

    lbl_802149BC.on = 0;
    lbl_802149BC.unk60 = 0;
    lbl_802149BC.scale = 1.0f;
    lbl_802149BC.unk6C = 0.0f;
    lbl_802149BC.item.x = 50.0f;
    lbl_802149BC.item.y = 150.0f;
    lbl_802149BC.item.z = 640.0f;
    lbl_802149BC.item.w = 640.0f;
    lbl_802149BC.item.flag = i;
    fn_80186980(lbl_802149BC.item.mtx);
    lbl_802149BC.item.phase = fn_80185B2C();
    switch (lbl_8026C228) {
    case 3:
        lbl_802149BC.id = 0x2E;
        break;
    case 4:
        lbl_802149BC.id = 0xA;
        break;
    case 5:
        lbl_802149BC.id = 0;
        break;
    case 6:
        lbl_802149BC.id = 0x1E;
        break;
    case 7:
        lbl_802149BC.id = 0x21;
        break;
    case 8:
        lbl_802149BC.id = 0x25;
        break;
    default:
        lbl_802149BC.id = 0;
        break;
    }

    lbl_80214A9C.on = 0;
    lbl_80214A9C.unk60 = 0;
    lbl_80214A9C.scale = 1.0f;
    lbl_80214A9C.unk6C = -400.0f;
    lbl_80214A9C.item.x = 50.0f;
    lbl_80214A9C.item.y = 220.0f;
    lbl_80214A9C.item.z = 560.0f;
    lbl_80214A9C.item.w = 560.0f;
    lbl_80214A9C.item.flag = i;
    fn_80186980(lbl_80214A9C.item.mtx);
    lbl_80214A9C.item.phase = fn_80185B2C();
    switch (lbl_8026C228) {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        lbl_80214A9C.id = 0x10;
        break;
    default:
        lbl_80214A9C.id = 0;
        break;
    }

    lbl_80214A2C.on = 0;
    lbl_80214A2C.unk60 = 0;
    lbl_80214A2C.scale = 1.0f;
    lbl_80214A2C.unk6C = -400.0f;
    lbl_80214A2C.item.x = 50.0f;
    lbl_80214A2C.item.y = 300.0f;
    lbl_80214A2C.item.z = 960.0f;
    lbl_80214A2C.item.w = 960.0f;
    lbl_80214A2C.item.flag = i;
    fn_80186980(lbl_80214A2C.item.mtx);
    lbl_80214A2C.item.phase = fn_80185B2C();
    switch (lbl_8026C228) {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        lbl_80214A2C.id = 0xF;
        break;
    default:
        lbl_80214A2C.id = 0;
        break;
    }

    lbl_80214B80.unk5C = 0;
    lbl_80214B80.scale = 1.0f;
    lbl_80214B80.unk64 = -480.0f;
    lbl_80214B80.item.x = 70.0f;
    lbl_80214B80.item.y = 75.0f;
    lbl_80214B80.item.z = 720.0f;
    lbl_80214B80.item.w = 720.0f;
    lbl_80214B80.item.flag = i;
    fn_80186980(lbl_80214B80.item.mtx);
    lbl_80214B80.item.phase = fn_80185B2C();
    switch (lbl_8026C228) {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        lbl_80214B80.id = 0x30;
        break;
    default:
        lbl_80214B80.id = 0;
        break;
    }

    lbl_80214BE8.unk5C = 0;
    lbl_80214BE8.scale = 1.0f;
    lbl_80214BE8.unk64 = 480.0f;
    lbl_80214BE8.item.x = 580.0f;
    lbl_80214BE8.item.y = 405.0f;
    lbl_80214BE8.item.z = 720.0f;
    lbl_80214BE8.item.w = 720.0f;
    lbl_80214BE8.item.flag = i;
    fn_80186980(lbl_80214BE8.item.mtx);
    lbl_80214BE8.item.phase = fn_80185B2C();
    switch (lbl_8026C228) {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        lbl_80214BE8.id = 0x31;
        break;
    default:
        lbl_80214BE8.id = 0;
        break;
    }

    lbl_80214B0C.unk5C = 0;
    lbl_80214B0C.scale = 1.0f;
    lbl_80214B0C.unk68 = -400.0f;
    lbl_80214B0C.item.x = 55.0f;
    lbl_80214B0C.item.y = 415.0f;
    lbl_80214B0C.item.z = 750.0f;
    lbl_80214B0C.item.w = 750.0f;
    lbl_80214B0C.item.flag = i;
    fn_80186980(lbl_80214B0C.item.mtx);
    lbl_80214B0C.item.phase = fn_80185B2C();
    lbl_80214B0C.unk6C = 60.0f;
    lbl_80214B0C.sound = fn_80129684("timerSFX");
    switch (lbl_8026C228) {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        lbl_80214B0C.id = 0x11;
        break;
    default:
        lbl_80214B0C.id = 0;
        break;
    }

    fn_800B7D14(&lbl_80214C58, "sprites\\glass_energy.tga", "sprites\\glass_energy_frame.tga", 0,
                320.0f, 410.0f, 160.0f, 24.0f);
    lbl_80214C58.unk5C = 220.0f;
    lbl_80214C58.unk60 = 412.0f;
    lbl_80214C58.unk54 = 0;
    lbl_80214C58.unk6C = 0;
    lbl_80214C58.unk64 = 800.0f;
    lbl_80214C58.unk68 = 800.0f;

    lbl_80214D0C.unkC = 288.0f;
    lbl_80214D0C.unk10 = 416.0f;
    lbl_80214D0C.unk64 = 40.0f;
    lbl_80214D0C.unk68 = 20.0f;
    lbl_80214D0C.unk8 = 0;
    lbl_80214D0C.unk1C = 0;
    lbl_80214D0C.unk14 = 800.0f;
    lbl_80214D0C.unk18 = 800.0f;

    lbl_80214D78.unk18 = 0x3C;
    lbl_80214D78.unkC = 375.0f;
    lbl_80214D78.unk4 = 0;
    lbl_80214D78.unk8 = 590.0f;
    lbl_80214D78.unk10 = 800.0f;
    lbl_80214D78.unk14 = 800.0f;
    lbl_80214D78.unk0 = 0;

    lbl_80214DD8.unk18 = 0x3D;
    lbl_80214DD8.unk8 = 590.0f;
    lbl_80214DD8.unk4 = 0;
    lbl_80214DD8.unkC = 225.0f;
    lbl_80214DD8.unk10 = 800.0f;
    lbl_80214DD8.unk14 = 800.0f;
    lbl_80214DD8.unk0 = 0;

    lbl_80214E8C[0] = fn_80185B2C();
}
