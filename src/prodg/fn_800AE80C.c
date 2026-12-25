#include "common.h"

void fn_800AE80C(u8 *self) {
    void fn_8016EDA8(u8 *);
    typedef struct Node { u8 *child; u16 pad; u16 flags; int pad2; struct Node *next; } Node;
    Node *n;
    for (;;) {
        n = *(Node **)(self + 0x28);
        for (;;) {
            if (!n) {
                goto done;
            }
            if (!(n->flags & 8)) {
                break;
            }
            n = n->next;
        }
        fn_800AE80C(n->child);
    }
done:
    fn_8016EDA8(self);
}
