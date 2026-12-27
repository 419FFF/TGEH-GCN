#include "common.h"

extern s32 fn_8013CD30(void);
extern void fn_8013CD58(s32);
extern void fn_80146268(void);
extern void fn_80148E08(void);
extern void fn_8013A740(void *, u32);
extern s32 fn_80147938(s32, void *);
extern s32 lbl_8026C908, lbl_8026C8F8, lbl_8026C8E8, lbl_8026C8E0, lbl_8026C8DC, lbl_8026ADA4;
extern void *lbl_8026C8D0;
extern u32 lbl_80231E80[];

s32 fn_8014728C(void)
{
    s32 status;
    s32 level = fn_8013CD30();
    if (lbl_8026C8E8)
        status = -1;
    else if (lbl_8026C8E0)
        status = 8;
    else if (!lbl_8026C8D0)
        status = 0;
    else if (lbl_8026C8D0 == lbl_80231E80)
        status = 0;
    else {
        s32 *block = lbl_8026C8D0;
        s32 saved = fn_8013CD30();
        status = block[3];
        if (status == 3)
            status = 1;
        fn_8013CD58(saved);
    }
    fn_8013CD58(level);
    return status;
}
