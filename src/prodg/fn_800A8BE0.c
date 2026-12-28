#include "common.h"

typedef struct Vec800A8BE0 {
    f32 x, y, z;
} Vec800A8BE0;

typedef struct Material800A8BE0 {
    s32 unk0;
    s32 unk4;
    s32 texture;
    u8 padC[0xC];
    s32 unk18;
    u8 pad1C[0xC];
    s32 unk28;
    s32 unk2C;
    u8 pad30[0x14];
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
} Material800A8BE0;

typedef struct Precip800A8BE0 {
    u32 count;
    f32 colors[4][4];
    u8 byteColors[4][4];
    f32 colors2[4][4];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    s32 unkA4;
    f32 rangeXZ;
    f32 rangeY;
    Vec800A8BE0 pos[201];
    Vec800A8BE0 vel[200];
    u8 matrix[0x40];
    Material800A8BE0 material;
    s32 file;
    s32 texture;
    s32 buffer;
    u8 pad141C[0x399C - 0x141C];
} Precip800A8BE0;

extern Precip800A8BE0 *lbl_8026A6F8;
extern Precip800A8BE0 *lbl_8026A6F4;
extern u32 lbl_8026C228;

extern void *fn_80169720(s32, s32, s32);
extern void fn_80186980(void *);
extern void fn_8012C714(void);
extern void fn_80183C18(const char *);
extern s32 fn_8015F140(const char *, s32);
extern s32 fn_8015FC90(s32, s32);
extern void fn_8012C77C(void);
extern void *fn_80133F68(void *, s32, u32);
extern s32 fn_8018FE68(u32);
extern f32 fn_80185B2C(void);
extern s32 fn_80185C1C(f32);

static inline f32 range800A8BE0(f32 lo, f32 hi)
{
    return fn_80185B2C() * (hi - lo) + lo;
}

void fn_800A8BE0(void)
{
    s32 file;
    u32 i;
    s32 j;

    if (lbl_8026A6F8 != 0)
        return;
    if (lbl_8026C228 == 6 || lbl_8026C228 == 7 || lbl_8026A6F4 != 0) {
        lbl_8026A6F8 = fn_80169720(sizeof(Precip800A8BE0), 1, 1);
    } else {
        lbl_8026A6F8 = 0;
        return;
    }
    fn_80186980(lbl_8026A6F8->matrix);
    fn_8012C714();
    fn_80183C18("");
    if (lbl_8026C228 == 7) {
        file = fn_8015F140("sprites/leaf0.tga", 0);
        lbl_8026A6F8->file = file;
        lbl_8026A6F8->count = 80;
    } else {
        file = fn_8015F140("sprites/glow.tga", 0);
        lbl_8026A6F8->file = file;
        lbl_8026A6F8->count = 200;
    }
    fn_80183C18("");
    lbl_8026A6F8->texture = fn_8015FC90(lbl_8026A6F8->file, 0);
    fn_8012C77C();
    fn_80133F68(&lbl_8026A6F8->material, 0, sizeof(Material800A8BE0));
    if (lbl_8026C228 == 7) {
        lbl_8026A6F8->material.unk28 = 4;
        lbl_8026A6F8->material.unk2C = 5;
    } else {
        lbl_8026A6F8->material.unk28 = 1;
        lbl_8026A6F8->material.unk2C = 1;
    }
    lbl_8026A6F8->material.unk0 = 2;
    lbl_8026A6F8->material.unk4 = 2;
    lbl_8026A6F8->material.texture = lbl_8026A6F8->texture;
    lbl_8026A6F8->material.unk18 = 3;
    lbl_8026A6F8->material.unk48 = 0;
    lbl_8026A6F8->material.unk44 = 0;
    lbl_8026A6F8->material.unk4C = 0;
    lbl_8026A6F8->buffer = fn_8018FE68(lbl_8026A6F8->count);
    lbl_8026A6F8->rangeY = 500.0f;
    lbl_8026A6F8->rangeXZ = 2000.0f;

    for (i = 0; i < lbl_8026A6F8->count; i++) {
        lbl_8026A6F8->pos[i].x = range800A8BE0(-lbl_8026A6F8->rangeXZ, lbl_8026A6F8->rangeXZ);
        lbl_8026A6F8->pos[i].y = range800A8BE0(-lbl_8026A6F8->rangeY, lbl_8026A6F8->rangeY);
        lbl_8026A6F8->pos[i].z = range800A8BE0(-lbl_8026A6F8->rangeXZ, lbl_8026A6F8->rangeXZ);
        lbl_8026A6F8->vel[i].x = 0.0f;
        lbl_8026A6F8->vel[i].y = 0.0f;
        lbl_8026A6F8->vel[i].z = 0.0f;
    }

    lbl_8026A6F8->colors[0][0] = 1.0f;
    lbl_8026A6F8->colors[0][1] = 1.0f;
    lbl_8026A6F8->colors[0][2] = 1.0f;
    lbl_8026A6F8->colors[0][3] = 1.0f;
    lbl_8026A6F8->colors[1][0] = 1.0f;
    lbl_8026A6F8->colors[1][1] = 1.0f;
    lbl_8026A6F8->colors[1][2] = 0.5f;
    lbl_8026A6F8->colors[1][3] = 1.0f;
    lbl_8026A6F8->colors[2][0] = 1.0f;
    lbl_8026A6F8->colors[2][1] = 1.0f;
    lbl_8026A6F8->colors[2][2] = 0.0f;
    lbl_8026A6F8->colors[2][3] = 1.0f;
    lbl_8026A6F8->colors[3][0] = 0.0f;
    lbl_8026A6F8->colors[3][1] = 1.0f;
    lbl_8026A6F8->colors[3][2] = 0.0f;
    lbl_8026A6F8->colors[3][3] = 1.0f;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            lbl_8026A6F8->colors2[i][j] = lbl_8026A6F8->colors[i][j];
            lbl_8026A6F8->byteColors[i][j] = fn_80185C1C(lbl_8026A6F8->colors[i][j] * 255.0f);
        }
    }
    lbl_8026A6F8->unk94 = 5.0f;
    lbl_8026A6F8->unk98 = 10.0f;
    lbl_8026A6F8->unk9C = 5.0f;
    lbl_8026A6F8->unkA0 = 10.0f;
    lbl_8026A6F8->unkA4 = 0;
}
