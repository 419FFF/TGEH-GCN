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

void fn_8016F680(void)
{
    int *node;

    for (node = lbl_8023D828[0]; node != 0; node = (int *)node[0]) {
        char *obj = (char *)node[2];

        *(unsigned short *)(obj + 0x20) |= 2;
        fn_8016EF48(obj);
    }
}
