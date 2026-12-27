#include "common.h"

extern void fn_800AF528(void *);
extern char *fn_8011B348(void);
extern void fn_8016FFF0(void *, void *);
extern void fn_8016FB30(void *, void *, int);
extern void fn_8016FEC0(void *);
extern void fn_8016EFA4(void *, void *);
extern void fn_8016F350(void *, void *, int);
extern void fn_8011B3B0(void *);
extern char *lbl_8026BE9C;
extern float lbl_8026BE94, lbl_8026A3A4;
int fn_8011DE24(void *ctx, char **args) {
    float matrix[16];
    char *obj = args[0];
    char *dst = *(char **)(obj + 44);
    char *src = *(char **)(args[2] + 44);
    char *owner;
    void **link;
    if (obj == lbl_8026BE9C) lbl_8026A3A4 = lbl_8026BE94;
    fn_800AF528(args[2]);
    owner = fn_8011B348();
    fn_8016FFF0(src, matrix);
    fn_8016FB30(dst, matrix, 0);
    fn_8016FEC0(dst);
    link = *(void ***)(dst + 44);
    if (link) fn_8016EFA4(dst, *link);
    if (owner) fn_8016F350(*(void **)(owner + 216), dst, 8);
    fn_8011B3B0(args[0]);
    return 1;
}
