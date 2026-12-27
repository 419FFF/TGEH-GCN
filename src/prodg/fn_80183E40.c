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
void *fn_80183E40(char *name, s32 *out) {
    s32 *file = fn_8018417C(name, 0);
    s32 size, count;
    void *data;
    if (!file) return 0;
    size = (file[21] + 31) & ~31;
    data = fn_80169720(size, 32, 1);
    if (!data) return 0;
    count = fn_801841F8(file, data, size);
    if (count != size) {
        fn_80169C38(data);
        return 0;
    }
    fn_80184568(file);
    if (out) *out = count;
    return data;
}
