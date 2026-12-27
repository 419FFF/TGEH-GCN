#include "common.h"

extern char *fn_80169720(int, int, int);
extern void fn_8004AA00(char *, char *);
extern float *fn_800AE1D0(char *, const char *, int);
extern const char lbl_801BC088[];

void fn_80007FDC(char *self)
{
    char *o = fn_80169720(0x2EC, 1, 1);

    *(char **)(self + 0x100) = o;
    *(int *)(o + 4) = *(int *)(self + 0x120);
    *(int *)o = 0;
    fn_8004AA00(self, o + 8);
    *(float *)(o + 0x2D8) = *fn_800AE1D0(self, lbl_801BC088, 0);
}
