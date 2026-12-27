#include "common.h"

void fn_80168888(int *a, int *b, int c) {
    int t = a[0];
    b[2] = c;
    b[0] = t;
    b[1] = (int)a;
    if (a[0] != 0) {
        ((int *)a[0])[1] = (int)b;
    }
    a[0] = (int)b;
}
