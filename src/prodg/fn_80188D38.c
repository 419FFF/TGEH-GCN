#include "common.h"

typedef struct { int a, b, c[6]; } St;

void fn_80188D38(int i)
{
    extern St lbl_80240160[];
    St *p = &lbl_80240160[i];

    p->b = 0;
}
