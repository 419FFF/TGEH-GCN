#include "common.h"

extern void fn_8011B664(int);
extern int fn_8011A6F0(void);
extern void fn_800056D4(void *, int);
extern int lbl_8026CBE8, lbl_8026CB08;
extern void fn_8015D95C(void *);
int fn_801201D0(void *unused, char **args) {
    char *obj = *(char **)(args[0] + 0x2c);
    if ((u8)obj[0x22] == lbl_8026CBE8) {
        char *child = *(char **)(obj + 0x150);
        if (child) {
            if (*(u16 *)child == lbl_8026CB08)
                fn_8015D95C(child);
            else
                *(int *)(child + 0x4c) = 0;
        }
    }
    return 1;
}
