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

void fn_8018E8A4(char *obj)
{
    fn_8018E2C8(obj);
    *(int *)(obj + 0x90) = 0;
    fn_801688B0(obj);
    fn_80168888(lbl_80242DCC, obj, obj);
    *(int *)(obj + 0x10) = 0;
}
