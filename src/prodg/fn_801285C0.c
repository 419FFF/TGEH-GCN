#include "common.h"

void fn_801285C0(char *obj) {
    extern int lbl_8026ABE4;
    float fn_80185710(float);
    
    float t = (lbl_8026ABE4 - *(int *)(obj + 220)) * 0.04f;
    float scale = fn_80185710(2.0f * t * 3.14159265f * (*(float **)(obj + 116))[31]);

    *(float *)(obj + 168) = (*(float **)(obj + 116))[33] * scale + 1.0f;
    *(float *)(obj + 152) = (*(float **)(obj + 116))[32] * scale + 1.0f;
}
