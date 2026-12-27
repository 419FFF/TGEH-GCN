#include "common.h"

extern const char lbl_801D060C[];
extern void *fn_800ADFD8(const char *);
extern void fn_800A8B28(int);

int fn_80121FD8(void) {
    fn_800A8B28(*(int *)((char *)fn_800ADFD8(lbl_801D060C) + 0x2C));
    return 1;
}
