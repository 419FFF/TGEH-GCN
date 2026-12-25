#include "common.h"

extern int fn_80132F1C(char *, const char *, ...);
extern char *fn_800AE5E0(char *);
extern void fn_800056D4(char *, int);

void fn_800432CC(void)
{
    char name[256];
    int i;

    for (i = 0; i != 6; i++) {
        char *obj;
        char *s;

        if (i / 3 != 0)
            fn_80132F1C(name, "jason_%i", i - 2);
        else
            fn_80132F1C(name, "freddie_%i", i + 1);
        obj = fn_800AE5E0(name);
        s = obj + 0x120;
        if (i / 3 != 0)
            __builtin_strcpy(s, "jasonshed");
        else
            __builtin_strcpy(s, "fredshed");
        *(int *)(s + 0xC) = i % 3;
        fn_800056D4(obj, 0x1F);
    }
}
