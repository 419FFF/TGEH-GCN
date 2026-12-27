#include "common.h"

void fn_8006F2A0(int id) {
    int fn_8006EE10(int), fn_8006EDC0(void);
    extern char lbl_801FB278[], lbl_80213140[];
    char *entry;
    int bit = fn_8006EE10(id);
    *(int *)(lbl_801FB278 + bit * 8 + fn_8006EDC0() * 72) = 2;
    entry = lbl_80213140 + fn_8006EDC0() * 692;
    *(unsigned short *)(entry + 702) |= 1 << bit;
}
