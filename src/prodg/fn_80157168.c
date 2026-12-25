#include "common.h"

void fn_80157168(u8 *obj, char **argv)
{
    extern double fn_80133050(const char *);
    float (*m)[4] = (float (*)[4])(obj + 0x40);
    int i, j, n;

    n = 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            m[i][j] = fn_80133050(argv[n]);
            n++;
        }
    }
}
