#include "common.h"

void fn_8006F0F4(int a, int b, int c) {
    int fn_8006EED4(int), fn_800ADFD8(int);
    int *fn_80169720(int, int, int);
    extern int *lbl_8026BAE8;
    extern int lbl_8026BAF8;
    int *node = fn_80169720(20, 1, 1);
    node[0] = a;
    node[1] = fn_8006EED4(c);
    node[2] = fn_800ADFD8(b);
    node[3] = lbl_8026BAF8;
    node[4] = (int)lbl_8026BAE8;
    lbl_8026BAE8 = node;
    lbl_8026BAF8++;
}
