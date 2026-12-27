#include "common.h"

typedef struct Slot_800D40F4 {
    char unk0[8];
    int state;
    float unkC;
    char unk10[0x10];
    int obj;
    char unk24[0xC];
} Slot_800D40F4;

typedef struct Panel_800D40F4 {
    int unk0;
    int unk4;
    float unk8;
    int unkC;
} Panel_800D40F4;

typedef struct Game_800D40F4 {
    float timer;
    int state;
    Slot_800D40F4 slots[3];
    Panel_800D40F4 panel;
    char unkA8[0x1C];
    int idx;
    char unkC8[0x4C];
    float unk114;
} Game_800D40F4;

typedef struct Player_800D40F4 {
    char unk0[0x2C];
    int obj;
} Player_800D40F4;

extern Game_800D40F4 lbl_80216D2C;
extern float lbl_8026A710;
extern int lbl_8026BF2C;
extern Player_800D40F4 *lbl_8026BE9C;
extern char lbl_801C9C64[], lbl_801C9C74[], lbl_801C9C84[], lbl_801C9C94[], lbl_801C9CA8[], lbl_801C9CBC[], lbl_801C9AF8[];
extern void fn_800D3024(float);
extern void fn_800B31A8(int, int, int, int, float, float);
extern void fn_8011BE2C(int, char *);
extern void fn_80125890(int);
extern void fn_800CC010(int);
extern void fn_800B7E90(int, int);
extern float *fn_800AE1D0(int, char *, int);
extern void fn_800D3D50(Slot_800D40F4 *);
extern void fn_800D39EC(Panel_800D40F4 *);
extern void fn_800D3240(void);

void fn_800D40F4(void)
{
    int n;
    int i;

    lbl_80216D2C.timer += lbl_8026A710;
    switch (lbl_80216D2C.state) {
    case 0:
        if (lbl_80216D2C.timer > 2.0f) {
            lbl_80216D2C.state = 1;
            lbl_80216D2C.timer = 0.0f;
            fn_800D3024(0.0f);
            lbl_80216D2C.slots[lbl_80216D2C.idx].state = 2;
            lbl_80216D2C.slots[lbl_80216D2C.idx].unkC = 0.0f;
            fn_800B31A8(lbl_80216D2C.slots[lbl_80216D2C.idx].obj, 1, 0, 0xFFFF, 24.0f, 0.0f);
            fn_800B31A8(lbl_80216D2C.panel.unkC, 1, 0, 0xFFFF, 24.0f, 0.0f);
            lbl_80216D2C.panel.unk4 = 1;
            lbl_80216D2C.panel.unk8 = 0.0f;
            lbl_80216D2C.unk114 = 0.0f;
        }
        break;
    case 1:
        if (lbl_80216D2C.slots[lbl_80216D2C.idx].state == 8) {
            lbl_80216D2C.idx++;
            if (lbl_80216D2C.idx == 1)
                fn_8011BE2C(lbl_8026BF2C, lbl_801C9C64);
            if (lbl_80216D2C.idx == 2)
                fn_8011BE2C(lbl_8026BF2C, lbl_801C9C74);
            if (lbl_80216D2C.idx == 3) {
                fn_8011BE2C(lbl_8026BF2C, lbl_801C9C84);
                if (lbl_80216D2C.idx == 3) {
                    lbl_80216D2C.state = 2;
                    fn_80125890(0);
                    lbl_80216D2C.timer = 0.0f;
                    lbl_80216D2C.panel.unk4 = 10;
                    lbl_80216D2C.slots[0].state = 10;
                    lbl_80216D2C.slots[1].state = 10;
                    lbl_80216D2C.slots[2].state = 10;
                    break;
                }
            }
            lbl_80216D2C.state = 0;
            fn_80125890(lbl_8026BE9C->obj);
            lbl_80216D2C.timer = 0.0f;
        }
        break;
    case 2:
        if (lbl_80216D2C.timer > 1.0f) {
            fn_800CC010(0xB);
            fn_800B7E90(0, 0);
        }
        break;
    case 3:
        if (lbl_80216D2C.timer > 0.5f) {
            fn_800CC010(0xB);
            if (lbl_80216D2C.idx == 0)
                fn_8011BE2C(lbl_8026BF2C, lbl_801C9C94);
            if (lbl_80216D2C.idx == 1)
                fn_8011BE2C(lbl_8026BF2C, lbl_801C9CA8);
            if (lbl_80216D2C.idx == 2)
                fn_8011BE2C(lbl_8026BF2C, lbl_801C9CBC);
        }
        break;
    }
    n = (int)*fn_800AE1D0(lbl_8026BF2C, lbl_801C9AF8, 0);
    for (i = n; i < 3; i++)
        fn_800D3D50(&lbl_80216D2C.slots[i]);
    fn_800D39EC(&lbl_80216D2C.panel);
    fn_800D3240();
}
