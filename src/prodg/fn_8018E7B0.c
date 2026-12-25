#include "common.h"

extern void fn_8018E2C8(void *);
extern void fn_801688B0(void *);
extern void fn_80168888(void *, void *, void *);
extern void fn_8018E354(void *);
extern void fn_8018E9DC(int, float);
extern void fn_8016EF48(void *);
extern char lbl_80242DCC[];
extern char lbl_80242DC0[];
extern int *lbl_8023D828[];

void fn_8018E7B0(char *obj, int arg)
{
    if (*(int *)(obj + 0x10) == 0) {
        *(int *)(obj + 0x20) = arg;
        *(int *)(obj + 0x10) = 2;
        *(int *)(obj + 0xc) = -1;
        *(int *)(obj + 0x90) = 1;
        fn_8018E354(obj);
        fn_801688B0(obj);
        fn_80168888(lbl_80242DC0, obj, obj);
    }
}
