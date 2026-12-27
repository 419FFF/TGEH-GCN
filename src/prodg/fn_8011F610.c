#include "common.h"

int fn_8011F610(unsigned char *p, float **args) {
    if (*args[1] != 0.0f) {
        p[0x15] |= 1;
    } else {
        p[0x15] &= ~1;
    }
    return 1;
}
