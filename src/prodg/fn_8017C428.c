#include "common.h"

void fn_8017C428(int a, int b, int c, float value) {
    extern struct State { int pad[16], a, b, dirty, c; float value; int changed; } lbl_8023EE5C;
    struct State *p = &lbl_8023EE5C;
    p->c = c;
    if (value != p->value) {
        p->value = value;
        p->changed = 1;
    }
    if (a != p->a || b != p->b) {
        p->a = a;
        p->b = b;
        p->dirty = 1;
    }
}
