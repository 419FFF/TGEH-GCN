#include "common.h"

void fn_8018E8F8(void) {
    extern void **lbl_80242DC0[];
    extern void fn_8018E8A4(void *);
    void **node = lbl_80242DC0[0];
    while (node) {
        fn_8018E8A4(node[2]);
        node = node[0];
    }
}
