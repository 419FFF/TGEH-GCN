#include "common.h"

extern char lbl_801C6710[];
extern char lbl_801C672C[];
extern char lbl_801C66E4[];
float* fn_800AE1D0(void*, const char*, int);
void fn_80088558(float*, float*, float*);

void fn_800AC7CC(void* p) {
    float b[4];
    float a[4];
    float c[4];
    inline void get(void* obj, float* d, const char* name) {
        float* x = fn_800AE1D0(obj, name, 0);
        d[0] = x[0];
        d[1] = x[1];
        d[2] = x[2];
        d[3] = x[3];
    }

    get(p, a, lbl_801C6710);
    get(p, b, lbl_801C672C);
    get(p, c, lbl_801C66E4);
    fn_80088558(a, b, c);
}
