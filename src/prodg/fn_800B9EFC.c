#include "common.h"

extern unsigned int lbl_8026C214;
extern unsigned int lbl_8026BFB8;
extern unsigned int lbl_8026BFBC;
extern unsigned int lbl_8026BFC0;
extern unsigned int lbl_8026BFC4;
extern float lbl_8026BFC8;
extern unsigned int lbl_8026A824;
extern int lbl_8026A7BC;
extern void fn_80073B34(int);
extern void fn_800B9458(void);
extern unsigned int fn_80193E58(unsigned int);
extern void fn_80177838(float);
extern void fn_801777F4(unsigned int);
extern int fn_800C5ACC(void);
extern void fn_800B96CC(void);

void fn_800B9EFC(void)
{
    fn_80073B34(0);
    fn_800B9458();
    lbl_8026BFB8 = fn_80193E58(lbl_8026C214);
    fn_80177838(0.0f);
    while (lbl_8026BFC0 * lbl_8026A824 <= lbl_8026BFB8 * lbl_8026BFBC) {
        fn_801777F4(lbl_8026BFC0);
        lbl_8026A7BC = fn_800C5ACC();
        fn_800B96CC();
        lbl_8026BFC0++;
        lbl_8026BFC4++;
        lbl_8026BFC8 = (float)(lbl_8026BFC4 / lbl_8026BFBC);
    }
    fn_80177838((float)((lbl_8026BFB8 * lbl_8026BFBC) % lbl_8026A824) / (float)lbl_8026A824);
}
