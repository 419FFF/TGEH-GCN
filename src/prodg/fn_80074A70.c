#include "common.h"

extern int lbl_8026BB94;
extern int lbl_8026BB5C;
extern int lbl_8026BB60;
extern void *lbl_8026BB10;
extern float lbl_8026BB14;
extern float lbl_8026BB18;
extern float lbl_8026BB20;
extern void fn_80073C84(int, int, int, int);
extern void fn_80072370(int, float);
extern void *fn_800ADFD8(const char *);
extern float *fn_800AE1D0(void *, const char *, int);

void fn_80074A70(int a, int b, int c, int d, int e)
{
    lbl_8026BB94 = e;
    fn_80073C84(a, b, c, d);
}
