#include "common.h"

s32 fn_800F49C4(signed char *a, signed char *b, s32 value) {
    struct Entry {
        s32 value;
        s32 unk4;
        s32 unk8;
    };
    struct Table {
        s32 state;
        struct Entry e[1][6][16][12];
    };
    extern struct Table *lbl_8026C3D0;
    void fn_800F5ED0(signed char *, s32);
    struct Table *t = lbl_8026C3D0;

    if (t->e[a[0]][a[1]][a[2]][a[3]].value == value) {
        fn_800F5ED0(a, 0);
    }
    if (b[0] == 1 && b[1] == 5 && b[3] == 11 && (b[2] >= 9 && b[2] <= 10)) {
        t->state = b[0];
    } else {
        fn_800F5ED0(b, value);
    }
    return t->state;
}
