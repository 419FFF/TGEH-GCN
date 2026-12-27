#include "common.h"

extern void *fn_80183E40(char *, s32 *);
extern void *fn_80183D98(char *, s32 *);
extern s32 lbl_8023EBB0[];
void *fn_80183EEC(char *name, s32 *out) {
    void *data;
    if (lbl_8023EBB0[0] & 2) {
        data = fn_80183E40(name, out);
        if (!data) data = fn_80183D98(name, out);
    } else {
        data = fn_80183D98(name, out);
        if (!data) data = fn_80183E40(name, out);
    }
    return data;
}
