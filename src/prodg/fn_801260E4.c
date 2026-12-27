#include "common.h"

extern void *lbl_802262D0[68];
extern void *lbl_8026C634;
void *fn_800ADFD8(const char *);
void fn_80125B34(void *);
void fn_80125B48(void *);
void *fn_80129684(const char *);
void fn_80126C3C(void);

void fn_801260E4(void)
{
    fn_80125B34(fn_800ADFD8("extrasfx"));
    fn_80125B48(fn_800ADFD8("extrasfxLS"));
    lbl_802262D0[0] = fn_80129684("extrasfx.NuggetFX01");
    lbl_802262D0[1] = fn_80129684("extrasfx.NuggetFX02");
    lbl_802262D0[2] = fn_80129684("extrasfx.NuggetFX03");
    lbl_802262D0[3] = fn_80129684("extrasfx.NuggetFX04");
    lbl_8026C634 = fn_80129684("extrasfx.Apple");
    fn_80126C3C();
}
