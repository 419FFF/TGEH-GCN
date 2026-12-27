#include "common.h"

extern int lbl_8026C774[1];
extern char *lbl_8026C778;

void fn_8012F85C(unsigned short *object, int value) {
    int *entry;

    if (object[0] == 0)
        return;
    if (*(unsigned short *)(*(char **)(*(char **)((char *)object + 4) + 0x2C) + 0x20) & 1)
        return;
    entry = (int *)(lbl_8026C778 + lbl_8026C774[0]++ * 0x24);
    entry[0] = (int)object;
    entry[1] = *(int *)((char *)object + 4);
    entry[3] = value;
}
