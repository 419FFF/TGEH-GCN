#include "common.h"

extern void *fn_8016EBC8(int, int, int);
extern int lbl_8026BD40;

void *fn_8008FCF4(void *arg0, unsigned char *arg1)
{
    struct Obj { char unk0[0xD8]; int unkD8; int unkDC; int unkE0; int unkE4; int unkE8; unsigned char *unkEC; };
    struct Obj *obj;

    obj = fn_8016EBC8(*(int *)(arg1 + 0xC), lbl_8026BD40, 0x100);
    obj->unkEC = arg1;
    obj->unkD8 = 1;
    obj->unkDC = 0;
    obj->unkE0 = 0;
    obj->unkE4 = 1;
    obj->unkE8 = 0;
    return obj;
}
