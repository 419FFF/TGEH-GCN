#include "common.h"

extern struct { int pad[5]; int flags[8]; int dirty; } lbl_8023EE5C;
extern int lbl_802400BC[], lbl_802400AC[], lbl_8026CC68;
extern void fn_8017C324(void *);
extern void fn_8017C3A0(void *, int, int);
void fn_8018475C(void *p, int arg) {
    int i;
    if (p) {
        for (i = 0; i < 8; i++) {
            int active = lbl_802400BC[i] ? 1 : 0;
            if (lbl_8023EE5C.flags[i] != active) {
                lbl_8023EE5C.flags[i] = active;
                lbl_8023EE5C.dirty = 1;
            }
        }
    }
    if (lbl_8026CC68) {
        fn_8017C324(lbl_802400AC);
        fn_8017C3A0(p, 1, arg);
    } else {
        fn_8017C3A0(p, 0, arg);
    }
}
