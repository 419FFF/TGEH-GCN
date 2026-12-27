#include "common.h"

extern int lbl_8026BF2C, lbl_8026C610, lbl_8026C614, lbl_8026ABEC;
extern int fn_8011B348(int);

typedef struct Obj801297E0 { char pad[0x78]; int entry; int pad7c; int value; } Obj801297E0;

void fn_801297E0(Obj801297E0 *object) {
    int entry = object->entry;

    if (entry != lbl_8026BF2C) {
        if (entry == lbl_8026C610 || entry == lbl_8026C614)
            object->value = lbl_8026ABEC;
        else
            object->value = fn_8011B348(*(int *)(entry + 0x2C));
    }
}
