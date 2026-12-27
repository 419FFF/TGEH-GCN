#include "common.h"

extern void fn_80194A14(void *);
int fn_8018F290(int *p, int n, float *out) {
    int index = p[853], total = p[854], i;
    for (i = 0; i < n; ) {
        if (index == 432) {
            fn_80194A14(p + 5);
            index = 0;
        }
        out[i++] = ((float *)p)[421 + index++];
        if (++total >= p[1]) return 1;
    }
    p[853] = index;
    p[854] = total;
    return 0;
}
