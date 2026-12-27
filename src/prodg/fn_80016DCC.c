#include "common.h"

extern int lbl_801EE318[10];
extern void *lbl_8020AE00[];
extern int lbl_8026A738;
extern void fn_80133F68(void *dst, int c, int n);
extern void fn_800056D4(void *obj, int a);
extern void fn_80043440(void);
extern void fn_8012CF34(void);

extern int lbl_8026A374;
extern void **lbl_8026A370;
extern int fn_80007598(void *p);

void *fn_80016DCC(void)
{
    int i;

    for (i = 0; i != lbl_8026A374; i++) {
        if (fn_80007598(lbl_8026A370[i])) {
            return lbl_8026A370[i];
        }
    }
    return 0;
}
