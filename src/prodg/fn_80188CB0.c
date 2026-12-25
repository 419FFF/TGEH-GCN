#include "common.h"

extern int fn_801B5C24(int, int *, int *);

int fn_80188CB0(int chan) {
    int a;
    int b;

    switch (fn_801B5C24(chan, &a, &b)) {
    case -3:
        return 3;
    case -1:
        return 2;
    case -2:
        return 4;
    case 0:
        if (b == 0x2000) {
            return 0;
        }
        return 5;
    default:
        return 1;
    }
}
