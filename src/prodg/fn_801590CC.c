#include "common.h"

char *fn_801590CC(void *p, void *q, unsigned int mode)
{
    char *fn_80155E68(void *, int);
    int fn_8015F140(void *, int);
    int fn_8015F428(void *);
    char *obj = fn_80155E68(p, 0x40);

    switch (mode) {
    case 1:
        *(int *)(obj + 0x30) = fn_8015F140(q, 0);
        break;
    case 2:
        *(int *)(obj + 0x30) = fn_8015F140(q, 1);
        break;
    case 3:
        *(int *)(obj + 0x30) = fn_8015F428(q);
        *(unsigned int *)(obj + 0x14) |= 1;
        break;
    }
    return obj;
}
