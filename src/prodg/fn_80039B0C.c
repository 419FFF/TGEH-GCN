#include "common.h"

extern void fn_800B31A8(int, int, int, int, float, float);
extern const float lbl_801BF910[];
extern const float lbl_801BF914[];
extern const float lbl_801BF918[];
extern unsigned char lbl_8026A458;
void fn_80039B0C(int unused, char *obj)
{
    fn_800B31A8(*(int *)(obj + 0x2d4), 1, 0, 0xffff, lbl_801BF910[0], lbl_801BF914[0]);
    *(int *)(obj + 0x330) = 0;
    *(float *)(obj + 0x338) = *(float *)(obj + 0x334) = lbl_801BF918[0];
    lbl_8026A458 = 0;
}
