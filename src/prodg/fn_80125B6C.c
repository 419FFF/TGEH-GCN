#include "common.h"

char *fn_80125B6C(char *name)
{
    void fn_801341C8(void *, char *);
    void fn_80134090(void *, void *);
    extern char lbl_802261D0[];
    extern s32 lbl_8026ABE0;
    extern char lbl_801D1870[];
    extern char lbl_801D1878[];
    extern char lbl_801D1880[];
    extern char lbl_801D1888[];
    extern char lbl_801D1890[];

    fn_801341C8(lbl_802261D0, name);
    if (lbl_8026ABE0 == 1)
        fn_80134090(lbl_802261D0, lbl_801D1870);
    if (lbl_8026ABE0 == 2)
        fn_80134090(lbl_802261D0, lbl_801D1878);
    if (lbl_8026ABE0 == 3)
        fn_80134090(lbl_802261D0, lbl_801D1880);
    if (lbl_8026ABE0 == 4)
        fn_80134090(lbl_802261D0, lbl_801D1888);
    if (lbl_8026ABE0 == 5)
        fn_80134090(lbl_802261D0, lbl_801D1890);
    return lbl_802261D0;
}
