#include "common.h"

extern int fn_8001B7C4(int, int, int);

int fn_8001B9B0(int a, int *p, int n) {
    int t[256];
    int i;
    int j;
    int k;
    int last;

    t[0] = p[0];
    last = n - 1;
    k = 1;
    i = 0;
    do {
        j = i + 11;
        if (j > last)
            j = last;
        for (;;) {
            if (fn_8001B7C4(a, p[i], p[j])) {
                i = j;
                t[k] = p[i];
                k++;
                break;
            }
            if (--j == i)
                return k;
        }
    } while (i != last);
    for (i = 0; i != k; i++)
        p[i] = t[i];
    return k;
}
