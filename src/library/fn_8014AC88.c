#include "common.h"

int fn_8013CD30(void);
int fn_8013CD58(int);
extern u16 *lbl_8026C9D0;
extern u32 lbl_8026C9D4;
extern u16 lbl_80232128[];
void fn_8014ABE4(u32 *, u32 *);
static inline u32 getCurrentHalfLine(void)
{
    u32 h;
    u32 v;

    fn_8014ABE4(&h, &v);
    return ((v - 1) << 1) + ((h - 1) / lbl_8026C9D0[13]);
}

static inline u32 getCurrentFieldEvenOdd(void)
{
    return (getCurrentHalfLine() < lbl_8026C9D0[12]) ? 1U : 0U;
}

u32 fn_8014AC88(void)
{
    s32 nextField;
    int key;

    key = fn_8013CD30();
    nextField = getCurrentFieldEvenOdd() ^ 1;
    fn_8013CD58(key);
    return nextField ^ (lbl_80232128[5] & 1);
}
