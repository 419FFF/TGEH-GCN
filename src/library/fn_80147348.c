#include "common.h"

extern s32 fn_8013CD30(void);
extern void fn_8013CD58(s32);
extern void fn_80146268(void);
extern void fn_80148E08(void);
extern void fn_8013A740(void *, u32);
extern s32 fn_80147938(s32, void *);
extern volatile s32 lbl_8026C908, lbl_8026C8F8, lbl_8026C8E8, lbl_8026C8E0, lbl_8026C8DC, lbl_8026ADA4;
extern void *lbl_8026C8D0;
extern u32 lbl_80231E80[];

void fn_80147348(void)
{
    s32 level = fn_8013CD30();
    lbl_8026C8DC = 0;
    if (lbl_8026C8E0) {
        lbl_8026C8E0 = 0;
        fn_80146268();
    }
    fn_8013CD58(level);
}
