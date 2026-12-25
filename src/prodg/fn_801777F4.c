#include "common.h"

extern unsigned int lbl_8026CBF0;
extern float lbl_8026CBF4;
extern float lbl_8026B008;
extern float lbl_8026CBF8;

void fn_801777F4(unsigned int n)
{
    lbl_8026CBF0 = n;
    lbl_8026CBF8 = ((float)n + lbl_8026CBF4) / lbl_8026B008;
}
