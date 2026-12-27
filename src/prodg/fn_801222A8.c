#include "common.h"

int fn_801222A8(void *p, float **args) {
    extern void fn_8011CAB4(void *, int);
    if (*args[1] == 0.0f)
        fn_8011CAB4(p, 0);
    else
        fn_8011CAB4(p, 1);
    return 1;
}
