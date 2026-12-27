#include "common.h"

extern void fn_800B31A8(int, int, int, int, int, int);

void fn_800B39CC(int *p, int a, int b, int c, int d, int e)
{
    int x = p[6];
    if (x) {
        p[6] = p[7];
        p[7] = x;
        fn_800B31A8(p[6], a, b, c, d, e);
    }
}
