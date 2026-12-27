#include "common.h"

void fn_8006EFF4(void) {
    extern int *lbl_8026BAE8;
    extern int lbl_801FB278[][9][2];
    extern int fn_8006EDC0(void);
    extern void fn_800AED80(int);
    extern void fn_800AEEA8(int);
    int *p;
    for (p = lbl_8026BAE8; p; p = (int *)p[4]) {
        if (p[1] == lbl_801FB278[fn_8006EDC0()][p[0]][1] &&
            lbl_801FB278[fn_8006EDC0()][p[0]][0] == 1) {
            if (p[2]) fn_800AED80(p[2]);
        } else {
            if (p[2]) fn_800AEEA8(p[2]);
        }
    }
}
