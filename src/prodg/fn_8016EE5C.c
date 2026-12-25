#include "common.h"

int fn_8016EE5C(void)
{
    typedef struct Owner { char pad0[0x22]; unsigned char type; char pad23[5]; void *x28; } Owner;
    typedef struct Node { Owner *owner; unsigned short count; unsigned short pad; int x8; struct Node *next; } Node;
    typedef struct { int a, b, c; void (*fn)(Owner *); int d, e, f; } Type;
    typedef struct { int a, b, c; Node *head; } List;
    void fn_80169C38(void *);
    extern Type lbl_8023CA28[];
    extern List lbl_8023D834;
    inline Type *getType(int i) { return &lbl_8023CA28[i]; }
    Node *prev = 0;
    Node *p;
    Node *next;
    Owner *owner;

    p = lbl_8023D834.head;
    if (p != 0) {
        do {
            next = p->next;
            if (p->count == 0 || --p->count == 0) {
                owner = p->owner;
                if (prev != 0) {
                    prev->next = next;
                } else {
                    lbl_8023D834.head = next;
                }
                fn_80169C38(owner->x28);
                if (lbl_8023CA28[owner->type].fn != 0) {
                    getType(owner->type)->fn(owner);
                }
                fn_80169C38(owner);
            } else {
                prev = p;
            }
            p = next;
        } while (p != 0);
    }
    return lbl_8023D834.head != 0 ? 1 : 0;
}
