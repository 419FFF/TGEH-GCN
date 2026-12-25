#include "common.h"

extern int fn_800CCCA4(int);
extern void fn_800CC010(int);
extern void fn_800CC0EC(int);
extern void fn_800CC10C(int);
extern void fn_800CC12C(int);
extern void fn_800CC14C(int);
extern void fn_800B282C(int);
extern void fn_800D8BE8(void);
extern void fn_8010522C(void);
extern int fn_8011BE2C(void *, const char *);
extern void *lbl_8026BF2C;
extern int lbl_8026A858;
extern int lbl_8026A878;
extern float lbl_8026A87C;
extern float lbl_8026A880;
extern int lbl_8026A894;
extern int lbl_8026A89C;
extern int lbl_8026A8A0;
extern unsigned char lbl_802141A4[];
void fn_800CC624(void)
{
    if (fn_800CCCA4(0xC) != 0) {
        fn_8011BE2C(lbl_8026BF2C, "DragonTeeth_Down");
        fn_8010522C();
    }
    if (fn_800CCCA4(9) != 0) {
        fn_8011BE2C(lbl_8026BF2C, "Bride_Reset");
        fn_800D8BE8();
    }
    lbl_8026A878 = 1;
    fn_800CC14C(0);
    fn_800CC010(lbl_8026A858);
    fn_800CC0EC(0);
    fn_800CC10C(0);
    fn_800CC12C(0);
}
