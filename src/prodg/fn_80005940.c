#include "common.h"

extern int lbl_801EE318[10];
extern void *lbl_8020AE00[];
extern int lbl_8026A738;
extern void fn_80133F68(void *dst, int c, int n);
extern void fn_800056D4(void *obj, int a);
extern void fn_80043440(void);
extern void fn_8012CF34(void);

void fn_80005940(void)
{
    int i;

    fn_80133F68(lbl_801EE318, 0, sizeof(lbl_801EE318));
    for (i = 1; i != lbl_8026A738; i++) {
        if (lbl_8020AE00[i])
            fn_800056D4(lbl_8020AE00[i], 0);
    }
    fn_80043440();
    fn_8012CF34();
}

extern int lbl_8026A374;
extern void **lbl_8026A370;
extern int fn_80007598(void *p);
