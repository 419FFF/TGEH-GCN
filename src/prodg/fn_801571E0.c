#include "common.h"

void fn_801571E0(u8 *obj, char **argv)
{
    extern double fn_80133050(const char *);
    float (*m)[4] = (float (*)[4])(obj + 0x80);
    int i, j, n;

    n = 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            m[i][j] = fn_80133050(argv[n]);
            n++;
        }
    }
}
