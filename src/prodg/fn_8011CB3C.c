#include "common.h"

s32 fn_8011CB3C(char *name) {
    extern void **lbl_80226188[];
    s32 fn_80133FFC(char *, char *);
    void **node = lbl_80226188[0];
    while (node) {
        void **ctx = node[2];
        node = node[0];
        if (!fn_80133FFC(*(char **)ctx[4], name))
            return ((u32 *)ctx)[6] < ((u16 *)ctx[4])[3] && !((u8 *)ctx)[20];
    }
    return 0;
}
