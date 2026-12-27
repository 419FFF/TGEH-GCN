#include "common.h"

char *fn_800C3448(s32 *p)
{
    s32 count = p[3];
    char *entries = (char *)p[4];
    s32 offset = ++count * 0x34 - 0x34;

    p[3] = count;
    return entries + offset;
}
