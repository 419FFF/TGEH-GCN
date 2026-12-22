#include "common.h"

int fn_800E831C(char *obj) {
    extern int fn_80133FFC(int, const char *);
    extern const char lbl_801CBD94[];
    char *p;

    if (obj != 0 && (p = *(char **)(obj + 0x78)) != 0 && fn_80133FFC(*(int *)(p + 0xC), lbl_801CBD94) == 0) {
        return 0;
    }
    return 1;
}
