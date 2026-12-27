#include "common.h"

typedef struct Obj8011C228 {
    char pad0[0xC];
    int unkC;
} Obj8011C228;

extern const char lbl_801D0310[];
extern const char lbl_801D0324[];
extern int fn_80176368(const char *, const char *);
extern int fn_8011C09C(Obj8011C228 *, char *, char *);
extern void fn_800ADF20(char *, char *, char *);
extern int fn_800ADFD8(char *);
extern int fn_800AE0D8(int, char *);
extern int fn_800AE600(int, char *);

void fn_8011C228(Obj8011C228 *arg0, char *arg1, int *arg2) {
    char path[0x80];
    char base[0x80];
    char ext[0x80];
    int v;

    if (fn_80176368(arg1, lbl_801D0310) != 0 && fn_80176368(arg1, lbl_801D0324) != 0) {
        if (fn_8011C09C(arg0, arg1, path) != 0) {
            fn_800ADF20(arg1, base, ext);
            v = fn_800AE0D8(arg0->unkC, base);
            arg2[0] = v;
            arg2[1] = fn_800AE600(v, arg1);
        } else {
            fn_800ADF20(path, base, ext);
            v = fn_800ADFD8(base);
            arg2[0] = v;
            arg2[1] = fn_800AE600(v, ext);
        }
    }
}
