#include "common.h"

typedef struct { s32 a, b, c, d; } Sx;

typedef struct { Sx x[6]; } Big;

void fn_801B1728(s32 *arg0, s32 arg1)
{
    extern Big lbl_80268300[];
    Sx *p = lbl_80268300[arg0[6]].x;

    p->d = arg1;
    p->b |= 0x40000000;
}
