#include "common.h"

void fn_8018E748(void) {
    extern void **lbl_80242DC0[];
    extern void fn_8018E8A4(void *);
    extern void fn_8018E354(void *);
    void **node = lbl_80242DC0[0];
    while (node) {
        int *p = node[2];
        void **next = node[0];
        if (p[4] != 1) {
            if (!p[36]) fn_8018E8A4(p);
            else fn_8018E354(p);
        }
        node = next;
    }
}
