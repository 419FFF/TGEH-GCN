#include "common.h"

extern void fn_8011B664(int);
extern int fn_8011A6F0(void);
extern void fn_800056D4(void *, int);
extern int lbl_8026CBE8, lbl_8026CB08;
extern void fn_8015D95C(void *);
int fn_80120040(void *unused, int **args) {
    fn_8011B664(*args[1]);
    return fn_8011A6F0() != 0;
}
