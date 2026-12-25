#include "common.h"

typedef struct {
    int state;
    float unk4;
    float unk8;
    char padC[0x5C - 0xC];
    float unk5C;
    char pad60[0x94 - 0x60];
    float unk94;
    int unk98;
    char pad9C[0x768 - 0x9C];
    int unk768;
    char pad76C[4];
    int unk770;
} E216CState;

extern E216CState lbl_802182BC;
extern float lbl_8026A710;
extern int lbl_8026BF2C;
extern int lbl_8026C764;
extern int lbl_8026C768;
extern void fn_800B735C(float a);
extern void fn_800CC810(float a);
extern void fn_8012F8AC(int a, int b, int c);
extern void fn_800CC738(void);
extern void fn_800CC7A8(void);
extern void fn_800E2074(void);
extern void fn_800E1F04(void);
extern void fn_800E1A9C(void);
extern void fn_800E1BBC(void);
extern void fn_800E1520(void);
extern void fn_800E13CC(void);
extern void fn_800E1CDC(void);
extern float fn_80185B2C(void);
extern int fn_80129604(int a, const char *name);
extern void fn_80128E50(int a);

void fn_800E216C(void)
{
    lbl_802182BC.unk4 += lbl_8026A710;
    fn_800B735C((75.0f - lbl_802182BC.unk8) / 75.0f * 100.0f);
    fn_800CC810(lbl_802182BC.unk8);
    switch (lbl_802182BC.state) {
    case 0:
        lbl_802182BC.state = 1;
        break;
    case 1:
        lbl_802182BC.unk8 -= lbl_8026A710;
        lbl_802182BC.unk94 += lbl_8026A710 * 500.0f;
        if (lbl_802182BC.unk94 > 1000.0f)
            lbl_802182BC.unk94 = 1000.0f;
        lbl_802182BC.unk5C += lbl_802182BC.unk94 * lbl_8026A710;
        if (lbl_802182BC.unk8 < 0.0f) {
            lbl_802182BC.unk8 = 0.0f;
            lbl_802182BC.state = 2;
            lbl_802182BC.unk4 = 0.0f;
        }
        break;
    case 2:
        lbl_802182BC.unk94 = 0.0f;
        if (lbl_802182BC.unk98 >= 500) {
            if (lbl_802182BC.unk770 == 0)
                fn_8012F8AC(lbl_8026C764, lbl_8026BF2C, lbl_8026BF2C);
            if (lbl_802182BC.unk770 == 1)
                fn_8012F8AC(lbl_8026C768, lbl_8026BF2C, lbl_8026BF2C);
            fn_800CC738();
            lbl_802182BC.state = 3;
            return;
        }
        fn_800CC7A8();
        lbl_802182BC.state = 3;
        return;
    }
    fn_800E2074();
    fn_800E1F04();
    fn_800E1A9C();
    fn_800E1BBC();
    if (lbl_802182BC.state != 0) {
        fn_800E1520();
        fn_800E13CC();
        fn_800E1CDC();
    }
    if (fn_80185B2C() < 0.01f) {
        fn_80128E50(fn_80129604(lbl_802182BC.unk768, "SFX_KartBrake"));
    }
}
