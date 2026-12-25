#include "common.h"

extern unsigned int lbl_8026CBF0;
extern float lbl_8026CBF4;
extern float lbl_8026B008;
extern float lbl_8026CBF8;

void fn_801777B0(float f)
{
    lbl_8026B008 = f;
    lbl_8026CBF8 = ((float)lbl_8026CBF0 + lbl_8026CBF4) / f;
}
