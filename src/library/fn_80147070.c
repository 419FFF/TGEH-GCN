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


static inline s32 issue(s32 prio, u32 *block)
{
    s32 level;
    s32 result;

    if (lbl_8026ADA4 && (block[2] == 1 || block[2] == 4 || block[2] == 5 || block[2] == 14))
        fn_8013A740((void *)block[6], block[5]);
    level = fn_8013CD30();
    block[3] = 2;
    result = fn_80147938(prio, block);
    if (!lbl_8026C8D0 && !lbl_8026C8DC)
        fn_80146268();
    fn_8013CD58(level);
    return result;
}

s32 fn_80147070(u32 *block, u32 callback)
{
    s32 idle;

    block[2] = 7;
    block[10] = callback;
    idle = issue(1, block);
    return idle;
}
