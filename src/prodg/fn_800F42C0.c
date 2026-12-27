#include "common.h"

char *fn_800F42C0(char *name)
{
    extern char *lbl_8026C3D0;
    char *e = lbl_8026C3D0 + 0xdcec;
    int i;

    for (i = 0; i < 0x96; i++, e += 0x14) {
        if (*(int *)(e + 8) == 2 && e[0] == name[0] && e[1] == name[1] && e[2] == name[2] && e[3] == name[3]) {
            return e;
        }
    }
    return 0;
}
