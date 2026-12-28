#include "common.h"

typedef struct { s32 a, b, c, d; } Sx;

int fn_8013CD30(void);
int fn_8013CD58(int);

s32 fn_801B4380(Sx *p, s32 arg1)
{
    int on = fn_8013CD30();
    if (p->a != 0)
        p->b = arg1;
    else if (p->b == -1)
        p->b = arg1;
    fn_8013CD58(on);
    return arg1;
}
