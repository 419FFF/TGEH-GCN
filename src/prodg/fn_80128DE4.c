#include "common.h"

void fn_80128DE4(int enable) {
    extern void **lbl_8026C618;
    int fn_80126D80(int, int);
    void fn_80128D2C(unsigned char *, int);
    void **node;
    for (node = lbl_8026C618; node; node = node[0]) {
        unsigned char *obj = node[1];
        int flags = *(int *)(obj + 116);
        if (!flags || !fn_80126D80(flags, 32))
            fn_80128D2C(obj, enable);
    }
}
