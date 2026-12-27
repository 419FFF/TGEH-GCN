#include "common.h"

s32 fn_8011C09C(void *, char *, char *);
void fn_800ADF20(char *, char *, char *);
s32 fn_800AE0D8(s32, char *);
s32 fn_800ADFD8(char *);
s32 fn_800AE490(s32, char *);

void fn_8011C390(s32 *arg0, char *arg1, s32 *arg2) {
    char path[0x80];
    char object[0x80];
    char node[0x80];

    if (fn_8011C09C(arg0, arg1, path)) {
        fn_800ADF20(arg1, object, node);
        arg2[0] = fn_800AE0D8(arg0[3], object);
        arg2[1] = fn_800AE490(arg2[0], arg1);
    } else {
        fn_800ADF20(path, object, node);
        arg2[0] = fn_800ADFD8(object);
        arg2[1] = fn_800AE490(arg2[0], node);
    }
}
