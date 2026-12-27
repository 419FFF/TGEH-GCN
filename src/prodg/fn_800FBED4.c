#include "common.h"

extern char lbl_80220184[];
void fn_800F0C70(float *);
void fn_800FBED4(void) {
    signed char i;
    char *base = lbl_80220184;
    fn_800F0C70((float *)(base + 0x98));
    fn_800F0C70((float *)(base + 0x120));
    fn_800F0C70((float *)(base + 0x1ac));
    fn_800F0C70((float *)(base + 0x238));
    for (i = 0; i < 5; i++)
        fn_800F0C70((float *)(base + (0x4d0 + i * 0x2d8)));
}
