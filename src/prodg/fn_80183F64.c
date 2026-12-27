#include "common.h"

void **fn_80183F64(char *name) {
    extern void **fn_80183B94(char *);
    extern void fn_80169E14(void);
    extern void *fn_80169720(s32, s32, s32);
    extern void *fn_801BA1E4(void *, char *);
    extern void fn_80169E54(void);
    void **item = fn_80183B94(name);
    void **p;
    void **result;
    if (!item) {
        result = 0;
    } else {
    fn_80169E14();
    p = fn_80169720(92, 32, 1);
    p[15] = fn_801BA1E4(item[35], name);
    fn_80169E54();
        result = p;
    }
    return result;
}
