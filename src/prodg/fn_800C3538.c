#include "common.h"

extern int lbl_8026BEBC;
extern int fn_8012B03C(int, int);

void fn_800C3538(int *out, int *key)
{
    *out = fn_8012B03C(lbl_8026BEBC, *key);
}
