#include "common.h"

extern int *fn_800AE1D0(int, const char *, int);
extern void fn_800B2E70(int);
extern void fn_800B39CC(int, int, int, int, float, float);
extern const char lbl_801BE19C[];

void fn_8002FCCC(int arg0, int arg1)
{
    int *v;

    fn_800B2E70(*(int *)(arg1 + 0x330));
    v = fn_800AE1D0(arg0, lbl_801BE19C, 0);
    fn_800B39CC(arg0 + 0x64, 1, v[0], v[1], *(float *)&v[2], 0.0f);
}
