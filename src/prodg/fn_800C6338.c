#include "common.h"

extern int lbl_8026C244;
extern const char *lbl_8026C248;
extern int lbl_8026C24C;
extern int lbl_8026C250;
extern int lbl_8026C254;
extern int lbl_8026C258;
extern int lbl_8026C25C;
extern int lbl_8026A850;
extern int lbl_8026C264;
extern int lbl_8026C280;
extern int lbl_8026C284;
extern int lbl_8026C2A0[2];
extern const char lbl_801C8BB8[];
extern void *fn_80133F68(void *, int, unsigned int);
extern int fn_80169720(int, int, int);

void fn_800C6338(void)
{
    lbl_8026C24C = 0;
    lbl_8026C250 = 0;
    lbl_8026C258 = 1;
    lbl_8026C25C = -1;
    lbl_8026C254 = 0;
    lbl_8026C280 = -1;
    lbl_8026C284 = -1;
    lbl_8026C244 = fn_80169720(0x3144, 1, 1);
    fn_80133F68(lbl_8026C2A0, 0, 8);
    lbl_8026A850 = 0;
    lbl_8026C264 = 0;
    lbl_8026C248 = lbl_801C8BB8;
}
