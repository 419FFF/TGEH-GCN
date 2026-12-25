#include "common.h"

extern unsigned int lbl_8026C5E0;
extern char *lbl_80225FA8[];
extern int lbl_8026C228;
extern int fn_80132F1C(char *, const char *, ...);
extern int fn_80183D48(char *);
extern char *fn_80169720(int, int, int);
extern int fn_8015F140(char *, int);
extern int fn_8015FC90(int, int);

void fn_800717B0(void)
{
    char mesh[128];
    char bmsh[128];
    unsigned int i;

    for (i = 0; i < lbl_8026C5E0; i++) {
        char *obj = lbl_80225FA8[i];

        fn_80132F1C(mesh, "models\\level%dfp\\level%dfp%s.msh", lbl_8026C228 - 3, lbl_8026C228 - 3,
                    *(char **)(*(char **)(obj + 0xD8) + 0x38));
        fn_80132F1C(bmsh, "models\\level%dfp\\level%dfp%s.bmsh", lbl_8026C228 - 3, lbl_8026C228 - 3,
                    *(char **)(*(char **)(obj + 0xD8) + 0x38));
        if (fn_80183D48(bmsh) || fn_80183D48(mesh)) {
            *(char **)(obj + 0x30C) = fn_80169720(0x5C, 1, 1);
            *(int *)(*(char **)(obj + 0x30C) + 0x54) = fn_8015F140(mesh, 0);
            *(int *)(*(char **)(obj + 0x30C) + 0x58) = fn_8015FC90(*(int *)(*(char **)(obj + 0x30C) + 0x54), 0);
        }
    }
}
