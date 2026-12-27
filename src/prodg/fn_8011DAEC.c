#include "common.h"

extern void fn_800AED80(void *);
extern void fn_800AEEA8(void *);
int fn_8011DAEC(void *self, void **args) {
    if (args[0] != 0) {
        if (*(float *)args[3] == 0.0f) {
            fn_800AEEA8(args[0]);
        } else {
            fn_800AED80(args[0]);
        }
    }
    return 1;
}
