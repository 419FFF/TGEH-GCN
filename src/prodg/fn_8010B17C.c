#include "common.h"

typedef struct Menu10B17C Menu10B17C;

extern Menu10B17C *lbl_8026C470;
extern const char lbl_801CF1FC[], lbl_801CF204[], lbl_801CF20C[], lbl_801CF214[], lbl_801CF220[];
extern const char lbl_801CF228[], lbl_801CF230[], lbl_801CF23C[], lbl_801CF24C[], lbl_801CF258[];
extern const char lbl_801CF268[], lbl_801CF274[], lbl_801CF27C[], lbl_801CF288[], lbl_801CF29C[];
extern const char lbl_801CF2AC[], lbl_801CF2BC[], lbl_801CF2D0[], lbl_801CF2D8[], lbl_801CF2E0[];
extern Menu10B17C *fn_80164C20(Menu10B17C *, const char *, void (*)(void), void (*)(void));
extern void fn_80164E1C(Menu10B17C *, const char *, void (*)(void));
extern void fn_8010A718(void), fn_8010A764(void), fn_8010A7CC(void), fn_8010A804(void), fn_8010A83C(void);
extern void fn_8010A874(void), fn_8010A9C4(void), fn_8010AA20(void), fn_8010AAAC(void), fn_8010AB28(void);
extern void fn_8010AB44(void), fn_8010AB60(void), fn_8010AB7C(void), fn_8010AB98(void), fn_8010AC40(void);
extern void fn_8010AC50(void), fn_8010AC74(void), fn_8010AC98(void), fn_8010ACF4(void), fn_8010AD5C(void);
extern void fn_8010AD94(void), fn_8010ADCC(void), fn_8010AF1C(void), fn_8010AF68(void), fn_8010AFFC(void);

void fn_8010B17C(void)
{
    Menu10B17C *menu;
    Menu10B17C *sub;

    lbl_8026C470 = fn_80164C20(0, lbl_801CF1FC, fn_8010A718, 0);
    menu = fn_80164C20(lbl_8026C470, lbl_801CF1FC, fn_8010A764, 0);
    fn_80164E1C(menu, lbl_801CF204, fn_8010A7CC);
    fn_80164E1C(menu, lbl_801CF20C, fn_8010A804);
    fn_80164E1C(menu, lbl_801CF214, fn_8010A83C);
    fn_80164E1C(menu, lbl_801CF220, fn_8010A874);
    fn_80164E1C(menu, lbl_801CF228, fn_8010A9C4);
    fn_80164E1C(menu, lbl_801CF230, fn_8010AA20);
    fn_80164E1C(menu, lbl_801CF23C, fn_8010AAAC);
    fn_80164E1C(menu, lbl_801CF24C, fn_8010AB28);
    fn_80164E1C(menu, lbl_801CF258, fn_8010AB44);
    fn_80164E1C(menu, lbl_801CF268, fn_8010AB7C);
    fn_80164E1C(menu, lbl_801CF274, fn_8010AB98);
    fn_80164E1C(menu, lbl_801CF27C, fn_8010AC40);
    fn_80164E1C(menu, lbl_801CF288, fn_8010AC50);
    fn_80164E1C(menu, lbl_801CF29C, fn_8010AC74);
    fn_80164E1C(menu, lbl_801CF2AC, fn_8010AB60);
    fn_80164E1C(menu, lbl_801CF2BC, fn_8010AC98);
    sub = fn_80164C20(lbl_8026C470, lbl_801CF2D0, fn_8010ACF4, fn_8010AFFC);
    fn_80164E1C(sub, lbl_801CF204, fn_8010AD5C);
    fn_80164E1C(sub, lbl_801CF20C, fn_8010AD94);
    fn_80164E1C(sub, lbl_801CF220, fn_8010ADCC);
    fn_80164E1C(sub, lbl_801CF2D8, fn_8010AF1C);
    fn_80164E1C(sub, lbl_801CF2E0, fn_8010AF68);
}
