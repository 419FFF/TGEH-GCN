#include "common.h"

extern char *fn_801341C8(char *, const char *);
extern char *fn_80134090(char *, const char *);
extern int fn_801590CC(int, const char *, int);
extern int fn_8015E3A4(int, const char *, int);
extern int fn_801598B4(int, const char *, int);
extern int fn_8015B878(int, const char *, int);
extern int lbl_8026BEC8;

void fn_800B2A3C(char *self, int *out, int arg2) {
    int *item = (int *)out[1];
    char name[128];

    fn_801341C8(name, *(char **)(*(char **)(self + 0x18) + 0xc));
    fn_80134090(name, (char *)item[3]);
    fn_80134090(name, self + 0x1c);
    switch ((unsigned int)item[5]) {
    case 1:
        fn_80134090(name, ".anb");
        *(int *)(self + 0x14) = *out = fn_801590CC(item[4], name, arg2);
        break;
    case 2:
        fn_80134090(name, ".anr");
        *out = fn_8015E3A4(item[4], name, arg2);
        break;
    case 3:
        fn_80134090(name, ".anr");
        *out = fn_801598B4(item[4], name, arg2);
        break;
    case 5:
        fn_80134090(name, ".anm");
        if (lbl_8026BEC8 == 0)
            *out = fn_8015B878(item[4], name, 0);
        else
            *out = fn_8015B878(item[4], name, 1);
        break;
    }
}
