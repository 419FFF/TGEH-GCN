#include "common.h"

typedef struct {
    char *obj;
    int unk4;
    int unk8;
    int *unkC;
} Arg_8011D404;

typedef struct {
    char pad[0xE];
    short unkE;
} Anim_8011D404;

extern char **fn_800AE1D0(void *, const char *, int);
extern char *fn_80134090(char *, const char *);
extern void fn_800B38F8(void *, int);
extern void fn_80183C18(const char *);
extern Anim_8011D404 *fn_800B2E24(void *, int);

int fn_8011D404(int unused, Arg_8011D404 *arg) {
    char buf[0x40];
    char *name = *fn_800AE1D0(arg->obj, "meshname", 0);
    Anim_8011D404 *anim;

    strcpy(buf, "models/");
    fn_80134090(buf, name);
    fn_80134090(buf, "/");
    fn_800B38F8(arg->obj + 0x64, *arg->unkC);
    fn_80183C18(buf);
    anim = fn_800B2E24(arg->obj, *arg->unkC);
    if (anim != 0) {
        anim->unkE = 1;
    }
    fn_80183C18("");
    return 1;
}
