#include "common.h"

extern struct { int pad[22], a[4], b[4], c[4], d[4], dirty; } lbl_8023EE5C;
void fn_8017C478(int i, int a, int b, int c, int d) {
    if (lbl_8023EE5C.a[i] != a || lbl_8023EE5C.b[i] != b ||
        lbl_8023EE5C.c[i] != c || c != d) {
        lbl_8023EE5C.a[i] = a;
        lbl_8023EE5C.b[i] = b;
        lbl_8023EE5C.c[i] = c;
        lbl_8023EE5C.d[i] = d;
        lbl_8023EE5C.dirty = 1;
    }
}
