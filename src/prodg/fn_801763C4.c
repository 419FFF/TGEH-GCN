#include "common.h"

int fn_801763C4(const signed char *a, const signed char *b, int n)
{
    signed char c1;
    signed char c2;

    if (n == 0)
        return 0;
    for (;;) {
        c1 = *a++;
        if (c1 >= 'a' && c1 <= 'z')
            c1 -= 0x20;
        c2 = *b++;
        if (c2 >= 'a' && c2 <= 'z')
            c2 -= 0x20;
        if (--n <= 0 || c1 == 0)
            break;
        if (c1 != c2)
            break;
    }
    return c1 - c2;
}
