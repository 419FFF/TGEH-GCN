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

void fn_8006FDEC(void)
{
    lbl_8026BB10 = fn_800ADFD8("fog");
    if (lbl_8026BB10 != 0) {
        lbl_8026BB20 = 0.0f;
        lbl_8026BB18 = 1.0f;
        lbl_8026BB14 = *fn_800AE1D0(lbl_8026BB10, "intensity", 1);
    }
}
