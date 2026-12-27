#include "common.h"

void fn_8008CBB0(void) {
    extern void fn_8008C434(void);
    extern void fn_8008C6A0(void);
    extern void (*lbl_8026A8E4)(void);
    extern void (*lbl_8026B8CC)(void);

    lbl_8026B8CC = fn_8008C434;
    lbl_8026A8E4 = fn_8008C6A0;
}
