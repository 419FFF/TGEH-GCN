#include "common.h"

extern int lbl_8026BB60;
extern void fn_80072370(float);

void fn_80072AB4(int a)
{
    lbl_8026BB60 = a;
    fn_80072370(2.0f);
}
