#include "common.h"

extern void fn_8005B068(int);
extern void fn_800CD078(void);
extern const float lbl_801C9010[];
extern float lbl_8026B99C;

void fn_800CD214(void)
{
    fn_8005B068(0xF);
    fn_800CD078();
    lbl_8026B99C = lbl_801C9010[0];
}
