#include "common.h"

extern void fn_8011B664(int);
extern int fn_8011A6F0(void);
extern void fn_800056D4(void *, int);
extern int lbl_8026CBE8, lbl_8026CB08;
extern void fn_8015D95C(void *);
int fn_801200E8(void *unused, char **args) {
    *(char **)(args[0] + 0x120) = args[3] + 4;
    fn_800056D4(args[0], 36);
    return 1;
}
