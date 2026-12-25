#include "common.h"

extern int fn_80133074(int);
extern double fn_80133050(int);

void fn_80157734(char *obj, int *src)
{
    struct Mat { float m[4][4]; };
    int k = 1;
    int n = fn_80133074(src[0]);
    unsigned int i, j;

    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++, k++)
            (*(struct Mat **)(obj + 0x14))[n].m[i][j] = fn_80133050(src[k]);
}
