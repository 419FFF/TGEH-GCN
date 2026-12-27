#include "common.h"

void fn_8011CBC0(char *name) {
    extern void **lbl_80226188[];
    s32 fn_80133FFC(char *, char *);
    void **node = lbl_80226188[0];
    while (node) {
        void **ctx = node[2];
        node = node[0];
        if (!fn_80133FFC(*(char **)ctx[4], name))
            ((u32 *)ctx)[6] = ((u16 *)ctx[4])[3]+1;
    }
}
