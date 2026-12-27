#include "common.h"

void fn_80128D2C(unsigned char *obj, int enable) {
    extern int lbl_8026ABA8;
    int fn_80126D40(void *, int);
    int fn_80175648(int);
    void fn_80175580(int, int);
    if (lbl_8026ABA8 && *(int *)(obj + 180) && !fn_80126D40(obj, 32) &&
        !fn_80126D40(obj, 16) && obj[176]) {
        if (enable) {
            if (fn_80175648(*(int *)(obj + 180)) == 2)
                fn_80175580(*(int *)(obj + 180), 1);
        } else if (fn_80175648(*(int *)(obj + 180)) == 1)
            fn_80175580(*(int *)(obj + 180), 0);
    }
}
