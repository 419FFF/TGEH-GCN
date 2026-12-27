#include "common.h"

extern int fn_8011C09C(int *, char *, char *);
extern void fn_800ADF20(char *, char *, char *);
extern int fn_800ADFD8(char *);
extern int fn_800AE0D8(int, char *);
extern int fn_800AE1D0(int, char *, int);

void fn_8011C18C(int *object, char *name, int *out) {
    char z[128];
    char x[128];
    char y[128];
    int v;

    if (fn_8011C09C(object, name, z) != 0) {
        fn_800ADF20(name, x, y);
        v = fn_800AE0D8(object[3], x);
        out[0] = v;
        out[1] = fn_800AE1D0(v, name, 0);
    } else {
        fn_800ADF20(z, x, y);
        v = fn_800ADFD8(x);
        out[0] = v;
        out[1] = fn_800AE1D0(v, y, 0);
    }
}
