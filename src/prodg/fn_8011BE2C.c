#include "common.h"

extern void fn_800ADF20(int, char *, char *);
extern int fn_800ADFD8(char *);
extern int fn_800AE490(int, char *);
extern int fn_8011BDB4(int, int);

int fn_8011BE2C(int object, int name) {
    char base[128];
    char member[128];
    int found;

    fn_800ADF20(name, base, member);
    if (object == 0) {
        object = fn_800ADFD8(base);
    }
    found = fn_800AE490(object, member);
    if (found != 0) {
        return fn_8011BDB4(object, found);
    }
    return 0;
}
