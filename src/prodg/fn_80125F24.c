#include "common.h"

extern s32 lbl_8026C228;
extern s32 lbl_8026AC20;
extern s32 lbl_8026A840;
extern s16 lbl_8026C230;
extern s16 lbl_8026C232;
extern s16 lbl_8026C234;
extern s32 lbl_8026BE9C;
extern s32 lbl_8026B974;
extern s32 lbl_8026C218;
extern s32 lbl_8026BEC8;
extern s32 lbl_8026A828;
extern void fn_801277F8(u8);
extern void fn_80126DC0(s32);
extern void fn_80125918(void);
extern void fn_80125C88(f32);
extern void fn_80125CA8(f32);
extern void fn_80125CCC(f32);
extern void fn_80067BAC(int);
extern void fn_801758B4(int);
extern void fn_80125868(s32);
extern void fn_80125854(s32);
extern void fn_8012587C(s32);
extern void fn_801258A4(int);
extern void fn_80125B5C(int);
extern void fn_801268E8(void);
extern void fn_8012A5CC(void);

void fn_80125F24(void)
{
    u8 mask;

    lbl_8026AC20 = 0;
    mask = 0xFF;
    if (lbl_8026C228 >= 3 && lbl_8026C228 <= 8) {
        mask = 1 << (lbl_8026C228 - 3);
    }
    fn_801277F8(mask);
    fn_80126DC0(lbl_8026A840);
    fn_80125918();
    fn_80125C88(lbl_8026C230 * 0.1f);
    fn_80125CA8(lbl_8026C232 * 0.1f);
    fn_80125CCC(lbl_8026C234 * 0.1f);
    fn_80067BAC(lbl_8026C228 == 4 || lbl_8026C228 == 6 || lbl_8026C228 == 7 || lbl_8026C228 == 3);
    fn_801758B4(8);
    fn_80125868(lbl_8026BE9C);
    fn_80125854(lbl_8026B974);
    fn_8012587C(lbl_8026C218);
    fn_801258A4(lbl_8026BEC8 != 0);
    if (lbl_8026A828 == 0) {
        fn_80125B5C(1);
    }
    if (lbl_8026A828 == 1) {
        fn_80125B5C(2);
    }
    if (lbl_8026A828 == 2) {
        fn_80125B5C(4);
    }
    if (lbl_8026A828 == 3) {
        fn_80125B5C(1);
    }
    if (lbl_8026A828 == 4) {
        fn_80125B5C(1);
    }
    fn_801268E8();
    fn_8012A5CC();
}
