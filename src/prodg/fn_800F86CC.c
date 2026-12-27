#include "common.h"

extern const float lbl_801CD3E0[];
extern char *lbl_8026C3D8;
extern void fn_800B4A74(int, int, float);
extern void fn_800B7D9C(void *);

void fn_800F86CC(void)
{
    char *obj = lbl_8026C3D8;
    fn_800B4A74(0x3A, 0, lbl_801CD3E0[0]);
    fn_800B7D9C(obj + 0x950);
}
