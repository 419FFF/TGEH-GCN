#include "common.h"

extern int lbl_8021CAB4[];
extern char lbl_801CC6BC[];
extern char lbl_801CC6C8[];
extern int fn_80129604(int a, char *name);
extern void fn_80128E50(int a);
extern int *fn_800AE1D0(int a, char *name, int c);
extern void fn_800B39CC(int a, int b, int c, int d, float e, float f);
extern char lbl_801CC974[];
extern char lbl_801CC988[];
extern void fn_8016FFF0(int a, float *b);
extern void fn_80187170(float *out, int a, float *b);

void fn_800F0920(int obj, int *out) {
    out[0] = 0;
    *(float *)&out[1] = *(float *)fn_800AE1D0(obj, lbl_801CC974, 0);
    *(float *)&out[2] = *(float *)fn_800AE1D0(obj, lbl_801CC988, 0);
}
