#include "common.h"

typedef struct { u8 pad[0x54]; int b; float c; u8 pad2[0x10]; int a; } St;

void fn_800B4A74(int arg0, int arg1, float farg0)
{
    extern St lbl_80214C58;
    St *s = &lbl_80214C58;

    s->a = arg0;
    s->b = arg1;
    s->c = farg0;
}
