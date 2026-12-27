#include "common.h"

void fn_80124B90(void) {
    extern void *lbl_802261A0[], *lbl_802261AC[];
    void fn_801688B0(void *);
    void fn_80169C38(void *);
    void *item;
    while (lbl_802261A0[0]) {
        item = ((void **)lbl_802261A0[0])[2];
        fn_801688B0(item);
        fn_80169C38(item);
    }
    while (lbl_802261AC[0]) {
        item = ((void **)lbl_802261AC[0])[2];
        fn_801688B0(item);
        fn_80169C38(item);
    }
}
