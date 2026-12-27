#include "common.h"

extern char lbl_8021CAB4[], lbl_8021D164[];
extern void fn_80185E90(void *);
extern int fn_800F4B34(void *, s8, s8);
int fn_800F4AA0(void *p, s8 x, s8 y)
{
    int mask = 0;
    if (fn_800F4B34(p, x + 1, y)) mask |= 1;
    if (fn_800F4B34(p, x, y + 1)) mask |= 2;
    if (fn_800F4B34(p, x + 1, y + 1)) mask |= 4;
    return mask;
}
