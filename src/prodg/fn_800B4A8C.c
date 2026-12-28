#include "common.h"

typedef struct { s32 a, b, c, pad[4], d; } St;

void fn_800B4A8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    extern St lbl_80214D0C;
    St *s = &lbl_80214D0C;

    s->a = arg2;
    s->d = arg0;
    s->c = arg1;
    s->b = arg3;
}
