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
void *fn_80183D98(char *name, s32 *out) {
    char path[128];
    s32 *archive;
    fn_80183CBC(name, path);
    archive = fn_80183B94(path);
    if (archive) {
        s32 size = fn_801BA1AC(archive[35], path);
        void *data, *file;
        if (out) *out = size;
        data = fn_80169720(size, 32, 1);
        if (!data) return 0;
        file = fn_801BA1E4(archive[35], path);
        fn_801BA2C0(file, data, size);
        fn_801BA61C(file);
        return data;
    }
    return 0;
}
