#include "common.h"

void fn_80128304(char *obj) {
    void fn_8016FFF0(int, float *);
    void fn_8016FB30(int, float *, int);
    float m[16];
    int handle = *(int *)(obj + 180);
    if (handle) {
        fn_8016FFF0(handle, m);
        m[12] = *(float *)(obj + 224);
        m[13] = *(float *)(obj + 228);
        m[14] = *(float *)(obj + 232);
        fn_8016FB30(*(int *)(obj + 180), m, 0);
    }
}
