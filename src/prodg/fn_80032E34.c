#include "common.h"

extern unsigned int *fn_800AE1D0(char *, const char *, int);
extern void fn_800B39CC(char *, int, int, int, float, float);
extern void fn_800044D4(char *, int, int, float);
extern const char lbl_801BF1C8[];

void fn_80032E34(char *self)
{
    unsigned int *v;

    v = fn_800AE1D0(self, lbl_801BF1C8, 0);
    fn_800B39CC(self + 0x64, 1, v[0], v[1], *(float *)&v[2], 0.2f);
    fn_800044D4(self + 0x140, 1, 0, (float)(v[1] - v[0]) / *(float *)&v[2] + 1.0f);
}
