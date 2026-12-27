#include "common.h"

extern int lbl_8026BF2C;
int fn_8011B348(int id);

int fn_801297A4(char *obj) {
    int owner = *(int *)(obj + 0x78);

    if (owner != lbl_8026BF2C) {
        return fn_8011B348(*(int *)(owner + 0x2C));
    }
    return *(int *)(obj + 0x80);
}
