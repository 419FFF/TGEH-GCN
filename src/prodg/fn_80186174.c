#include "common.h"

extern char* fn_80193C04(void);
extern unsigned int fn_8013424C(char*);
extern void fn_80133DD8(char*, char*, unsigned int);
extern void fn_801341C8(char*, char*);
extern unsigned int lbl_8026CC88;
extern unsigned int lbl_8026CC8C;
extern unsigned int lbl_8024011C[];
extern float fn_80186040(float*);
extern float fn_801449E4(float*);

float fn_80186174(float* v) {
    float len = fn_801449E4(v);

    if (len == 0.0f) {
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = 1.0f;
    } else {
        float scale = 1.0f / len;
        v[0] *= scale;
        v[1] *= scale;
        v[2] *= scale;
    }
    return len;
}
