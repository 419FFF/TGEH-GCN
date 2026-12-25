#include "common.h"

extern int fn_80133074(int);
extern double fn_80133050(int);

void fn_8015E168(char *obj, int *src)
{
    struct Mat { float m[4][4]; };
    int n = fn_80133074(src[0]);
    unsigned int i, j;

    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++)
            (*(struct Mat **)(obj + 8))[n].m[i][j] = fn_80133050(src[1 + i * 4 + j]);
}
