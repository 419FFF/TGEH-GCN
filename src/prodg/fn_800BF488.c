#include "common.h"

typedef struct {
    u8 pad0[0x2C];
    void *node;
} ObjBF488;

typedef struct {
    f32 m[4][4];
} MtxBF488;

extern const char lbl_801C7D88[], lbl_801C7D98[], lbl_801C7DA0[], lbl_801C7DB0[], lbl_801C7DB8[];
extern const char lbl_801C7DC4[], lbl_801C7DCC[], lbl_801C7DD4[], lbl_801C7DDC[], lbl_801C7DE4[];
extern const char lbl_801C7DEC[], lbl_801C7DF4[], lbl_801C7DFC[], lbl_801C7E04[], lbl_801C7E18[];
extern const char lbl_801C7E2C[], lbl_801C7E40[], lbl_801C7E54[], lbl_801C7E68[], lbl_801C7E7C[];
extern const char lbl_801C7E90[], lbl_801C7EA4[], lbl_801C7EB8[], lbl_801C7ECC[], lbl_801C7EE0[];
extern const char lbl_801C7EF4[], lbl_801C7F08[], lbl_801C7F1C[], lbl_801C7F24[], lbl_801C7F2C[];
extern const char lbl_801C7F34[], lbl_801C7F3C[], lbl_801C7F54[], lbl_801C7F6C[], lbl_801C7F84[];
extern const char lbl_801C7F94[], lbl_801C7F9C[], lbl_801C7FA4[], lbl_801C7FB0[], lbl_801C7FB8[];
extern const char lbl_801C7FC0[];
extern s32 lbl_80215A50[8];
extern s32 lbl_80215C70[14];
extern s32 lbl_80215CA8[4];
extern MtxBF488 lbl_80215CB8[4];
extern f32 lbl_80215DB8[4];
extern ObjBF488 *lbl_8026BF2C;
extern s32 lbl_8026C0AC;
extern s32 lbl_8026C0B0;
extern s32 lbl_8026C0B4;
extern s32 lbl_8026C0B8;
extern s32 lbl_8026C0BC;
extern s8 lbl_8026C0C4;

extern s32 fn_80125608(const char *);
extern s32 fn_80170404(void *, const char *, s32);
extern void *fn_800AE1D0(ObjBF488 *, const char *, s32);
extern s32 fn_800ADFD8(const char *);
extern void fn_800AEEA8(s32);
extern s32 fn_800B01EC(void);
extern s32 fn_8011B760(const char *);
extern void fn_8016FFF0(s32, MtxBF488 *);
extern void fn_80119BAC(const char *, const char *);
extern void fn_800C0064(void);

void fn_800BF488(void)
{
    u32 i;

    lbl_8026C0B8 = fn_80125608(lbl_801C7D88);
    lbl_8026C0BC = fn_80170404(lbl_8026BF2C->node, lbl_801C7D98, 0);
    if (*(f32 *)fn_800AE1D0(lbl_8026BF2C, lbl_801C7DA0, 0) == 0.0f) {
        fn_800AEEA8(fn_800ADFD8(lbl_801C7DB0));
    } else {
        fn_800AEEA8(fn_800ADFD8(lbl_801C7DB8));
    }
    if (fn_800B01EC() & 1) {
        fn_800AEEA8(fn_800ADFD8(lbl_801C7DB0));
    }
    lbl_80215A50[0] = fn_8011B760(lbl_801C7DC4);
    lbl_80215A50[1] = fn_8011B760(lbl_801C7DCC);
    lbl_80215A50[2] = fn_8011B760(lbl_801C7DD4);
    lbl_80215A50[3] = fn_8011B760(lbl_801C7DDC);
    lbl_80215A50[4] = fn_8011B760(lbl_801C7DE4);
    lbl_80215A50[5] = fn_8011B760(lbl_801C7DEC);
    lbl_80215A50[6] = fn_8011B760(lbl_801C7DF4);
    lbl_80215A50[7] = fn_8011B760(lbl_801C7DFC);
    lbl_8026C0C4 = -1;
    lbl_80215C70[0] = fn_80170404(lbl_8026BF2C->node, lbl_801C7E04, 0);
    lbl_80215C70[1] = fn_80170404(lbl_8026BF2C->node, lbl_801C7E18, 0);
    lbl_80215C70[2] = fn_80170404(lbl_8026BF2C->node, lbl_801C7E2C, 0);
    lbl_80215C70[3] = fn_80170404(lbl_8026BF2C->node, lbl_801C7E40, 0);
    lbl_80215C70[4] = fn_80170404(lbl_8026BF2C->node, lbl_801C7E54, 0);
    lbl_80215C70[5] = fn_80170404(lbl_8026BF2C->node, lbl_801C7E68, 0);
    lbl_80215C70[6] = fn_80170404(lbl_8026BF2C->node, lbl_801C7E7C, 0);
    lbl_80215C70[7] = fn_80170404(lbl_8026BF2C->node, lbl_801C7E90, 0);
    lbl_80215C70[8] = fn_80170404(lbl_8026BF2C->node, lbl_801C7EA4, 0);
    lbl_80215C70[9] = fn_80170404(lbl_8026BF2C->node, lbl_801C7EB8, 0);
    lbl_80215C70[10] = fn_80170404(lbl_8026BF2C->node, lbl_801C7ECC, 0);
    lbl_80215C70[11] = fn_80170404(lbl_8026BF2C->node, lbl_801C7EE0, 0);
    lbl_80215C70[12] = fn_80170404(lbl_8026BF2C->node, lbl_801C7EF4, 0);
    lbl_80215C70[13] = fn_80170404(lbl_8026BF2C->node, lbl_801C7F08, 0);
    lbl_80215CA8[0] = fn_80170404(lbl_8026BF2C->node, lbl_801C7F1C, 0);
    lbl_80215CA8[1] = fn_80170404(lbl_8026BF2C->node, lbl_801C7F24, 0);
    lbl_80215CA8[2] = fn_80170404(lbl_8026BF2C->node, lbl_801C7F2C, 0);
    lbl_80215CA8[3] = fn_80170404(lbl_8026BF2C->node, lbl_801C7F34, 0);
    for (i = 0; i < 4; i++) {
        fn_8016FFF0(lbl_80215CA8[i], &lbl_80215CB8[i]);
        lbl_80215DB8[i] = 0.0f;
    }
    lbl_8026C0AC = fn_800ADFD8(lbl_801C7F3C);
    lbl_8026C0B0 = fn_800ADFD8(lbl_801C7F54);
    lbl_8026C0B4 = fn_800ADFD8(lbl_801C7F6C);
    fn_800AEEA8(fn_800ADFD8(lbl_801C7F84));
    fn_80119BAC(lbl_801C7F94, lbl_801C7F9C);
    fn_80119BAC(lbl_801C7F94, lbl_801C7FA4);
    fn_80119BAC(lbl_801C7F94, lbl_801C7FB0);
    fn_80119BAC(lbl_801C7F94, lbl_801C7FB8);
    fn_80119BAC(lbl_801C7FC0, lbl_801C7FA4);
    fn_80119BAC(lbl_801C7FC0, lbl_801C7F9C);
    fn_80119BAC(lbl_801C7FC0, lbl_801C7FB8);
    fn_800C0064();
}
