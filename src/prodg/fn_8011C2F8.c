#include "common.h"

void fn_8011C2F8(u8 *self, char *name, int *out) {
    int fn_8011C09C(u8 *, char *, char *);
    void fn_800ADF20(char *, char *, char *);
    int fn_800ADFD8(char *);
    int fn_800AE0D8(int, char *);
    int fn_800AE534(int, char *);
    char full[128];
    char base[128];
    char member[128];
    int object;

    if (fn_8011C09C(self, name, full)) {
        fn_800ADF20(name, base, member);
        object = fn_800AE0D8(*(int *)(self + 0xC), base);
        out[0] = object;
        out[1] = fn_800AE534(object, name);
    } else {
        fn_800ADF20(full, base, member);
        object = fn_800ADFD8(base);
        out[0] = object;
        out[1] = fn_800AE534(object, member);
    }
}
