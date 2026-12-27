#include "common.h"

typedef struct { u8 pad0[0x2c]; void *node; } Model_800E8CB4;
typedef struct {
    Model_800E8CB4 *cube;
    Model_800E8CB4 *cube2;
    u8 pad8[0x10 - 8];
    int unk10;
    u8 pad14[0x11c - 0x14];
    int unk11C;
    u8 pad120[0x19f0 - 0x120];
    int unk19F0;
    u8 pad19F4[0x1a70 - 0x19f4];
    int unk1A70;
    u8 pad1A74[0x1aa0 - 0x1a74];
    int unk1AA0;
    u8 pad1AA4[0x1ad8 - 0x1aa4];
    f32 unk1AD8;
    u8 pad1ADC[0x1b38 - 0x1adc];
} Puzzle_800E8CB4;

extern Puzzle_800E8CB4 lbl_80218E2C;
extern int lbl_8026A980, lbl_8026A984, lbl_8026A988, lbl_8026A98C;
extern f32 lbl_8026A990, lbl_8026A99C, lbl_8026A9A0, lbl_8026A9B8;
extern int lbl_8026A9B4, lbl_8026C398, lbl_8026C39C;
extern void *lbl_8026BF2C;
extern int lbl_8021A8A4[];
extern f32 lbl_8021A8C0[];
extern f32 lbl_801E1EE0[7], lbl_801E1EFC[7], lbl_801E1F18[7], lbl_801E1F34[7];
extern int lbl_801E1FA4[2][11][11];
extern int lbl_801E236C[2][11][11];

extern void *fn_80133F68(void *, int, u32);
extern Model_800E8CB4 *fn_800ADFD8(const char *);
extern void fn_80186980(f32 (*)[4]);
extern void fn_8016FB30(void *, f32 (*)[4], int);
extern void fn_8016FEC0(void *);
extern void fn_800E61B8(void);
extern void fn_800E738C(void);
extern void fn_800E471C(void);
extern void fn_800E4444(void);
extern void fn_800E5F00(void);
extern void fn_800E452C(void);
extern f32 *fn_800AE1D0(void *, const char *, int);

void fn_800E8CB4(void)
{
    f32 mtx[4][4];
    f32 *p;
    int i, j, k;

    fn_80133F68(&lbl_80218E2C, 0, sizeof(lbl_80218E2C));
    lbl_80218E2C.cube = fn_800ADFD8("hellraisercube");
    lbl_80218E2C.cube2 = fn_800ADFD8("hellraisercube_dummy");
    lbl_80218E2C.unk1AD8 = 0.0f;
    lbl_8026A9A0 = 1.0f;
    lbl_8026A9B4 = 4;
    lbl_8026A9B8 = 1.0f;
    lbl_80218E2C.unk19F0 = 1;
    lbl_8026C398 = 0;
    lbl_8026C39C = 0;
    fn_80186980(mtx);
    fn_8016FB30(lbl_80218E2C.cube->node, mtx, 1);
    fn_8016FEC0(lbl_80218E2C.cube->node);
    lbl_80218E2C.unk10 = 0;
    lbl_80218E2C.unk11C = 0;
    lbl_80218E2C.unk1AA0 = 0;
    lbl_80218E2C.unk1A70 = 0;
    for (i = 0; i < 7; i++) {
        lbl_801E1F18[i] = lbl_801E1EE0[i];
        lbl_801E1F34[i] = lbl_801E1EFC[i];
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            for (k = 0; k < 11; k++) {
                lbl_801E1FA4[i][j][k] = lbl_801E236C[i][j][k];
            }
        }
    }
    lbl_8021A8A4[0] = -1;
    lbl_8026A99C = 0.0f;
    lbl_8026A990 = 0.0f;
    lbl_8026A980 = 0;
    lbl_8026A984 = 0;
    lbl_8026A988 = 0;
    lbl_8026A98C = 0;
    fn_800E61B8();
    fn_800E738C();
    fn_800E471C();
    fn_800E4444();
    p = fn_800AE1D0(lbl_8026BF2C, "cubepuzzles", 0);
    if (p != 0) {
        u32 flags = (u32)*p;
        u8 third = (flags >> 3) & 1;
        u8 second = (flags >> 1) & 1;

        if (second) {
            fn_800E5F00();
        }
        if (third) {
            lbl_8021A8C0[0] = 0.99f;
        }
        fn_800E452C();
    }
}
