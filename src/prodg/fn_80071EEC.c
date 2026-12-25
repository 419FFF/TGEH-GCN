#include "common.h"

void fn_80071EEC(int p) {
    extern int lbl_8026BF2C;
    extern int lbl_8026A510[2];
    extern int lbl_801FD1AC[];
    extern int fn_800AE6A4(int, int);
    int x = fn_800AE6A4(lbl_8026BF2C, p);

    lbl_801FD1AC[lbl_8026A510[0]++] = x;
}
