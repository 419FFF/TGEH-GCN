#include "common.h"

int fn_8019FFAC(int c) {
    extern unsigned char lbl_801D2835[];
    if (*(unsigned char *)(c + (int)lbl_801D2835) & 1) {
        c += 0x20;
    }
    return c;
}
