#include "common.h"

void fn_80099928(unsigned int index, float *color)
{
    extern float lbl_80200A0C[][384];
    extern float fn_801857EC(float, float, float);
    if (!color) return;
    {
        lbl_80200A0C[index][16] = fn_801857EC(color[0], 0.0f, 1.0f);
        lbl_80200A0C[index][17] = fn_801857EC(color[1], 0.0f, 1.0f);
        lbl_80200A0C[index][18] = fn_801857EC(color[2], 0.0f, 1.0f);
        lbl_80200A0C[index][19] = fn_801857EC(color[3], 0.0f, 1.0f);
    }
}
