#include "common.h"

extern void *fn_80155D88(int, int);
extern int lbl_8026CAF4;
void *fn_80159870(int arg0, int arg1) {
    char *p = (char *)fn_80155D88(lbl_8026CAF4, 0x24);
    *(int *)(p + 0x1C) = arg0;
    *(int *)(p + 0x20) = arg1;
    return p;
}
