#include "common.h"

extern void **fn_80155E68(void *, int);
extern void *fn_8015F140(void *, int);
extern void *fn_8015F428(void *);

void *fn_8015E3A4(void *a, void *b, unsigned mode)
{
    void **obj = fn_80155E68(a, 0x34);

    switch (mode) {
    case 1:
        obj[12] = fn_8015F140(b, 0);
        break;
    case 2:
        obj[12] = fn_8015F140(b, 1);
        break;
    case 3:
        obj[12] = fn_8015F428(b);
        ((unsigned *)obj)[5] |= 1;
        break;
    }
    return obj;
}
