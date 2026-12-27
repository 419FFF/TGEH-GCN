#include "common.h"

extern void fn_80183CBC(char *, char *);
extern s32 *fn_80183B94(char *);
extern s32 fn_80144B10(char *);
extern s32 fn_801BA1AC(s32, char *);
extern void *fn_80169720(s32, s32, s32);
extern void *fn_801BA1E4(s32, char *);
extern void fn_801BA2C0(void *, void *, s32);
extern void fn_801BA61C(void *);
extern s32 *fn_8018417C(char *, s32);
extern s32 fn_801841F8(s32 *, void *, s32);
extern void fn_80169C38(void *);
extern void fn_80184568(s32 *);
extern s32 lbl_8023EBB0;
s32 fn_80183D48(char *name) {
    char path[128];
    fn_80183CBC(name, path);
    if (fn_80183B94(path)) return 1;
    if (fn_80144B10(path) != -1) return 1;
    return 0;
}
