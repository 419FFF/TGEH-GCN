#include "common.h"

extern int fn_80133FFC(int, char *);
extern char lbl_801BE10C[], lbl_801BE124[], lbl_801BE13C[];
int fn_80030A30(int obj)
{
    char *p = *(char **)(obj + 8);
    if (p) {
        unsigned char c = p[0x13];
        if (c == 'E') {
            if (!fn_80133FFC(*(int *)(*(int *)(obj + 4) + 0x38), lbl_801BE10C) ||
                !fn_80133FFC(*(int *)(*(int *)(obj + 4) + 0x38), lbl_801BE124) ||
                !fn_80133FFC(*(int *)(*(int *)(obj + 4) + 0x38), lbl_801BE13C))
                return 1;
            return 0;
        }
        if (c == 0x19 || c == 0x17 || (unsigned char)p[0x12] == 11 || c == 0x4f)
            return 1;
        if (c == 4 && *(int *)(p + 0x108) == 0x15)
            return 1;
    }
    return 0;
}
