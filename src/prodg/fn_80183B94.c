#include "common.h"

void **fn_80183B94(char *name) {
    extern void *lbl_802400A0[];
    extern s32 fn_801BA17C(void *, char *);
    extern void fn_801688B0(void *);
    extern void fn_80168888(void *, void *, void *);
    void **node;
    for (node = lbl_802400A0[0]; node; node = node[0]) {
        void **item = node[2];
        if (fn_801BA17C(item[35], name)) {
            fn_801688B0(item);
            fn_80168888(lbl_802400A0, item, item);
            return item;
        }
    }
    return 0;
}
