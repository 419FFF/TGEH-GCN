#include "common.h"

extern const float lbl_801D0384[];

int fn_8011DB3C(void *arg0, int *args) {
    unsigned short *p = *(unsigned short **)args;

    if (*(float *)args[3] == lbl_801D0384[0]) {
        p[8] |= 0x800;
    } else {
        p[8] &= ~0x800;
    }
    return 1;
}
