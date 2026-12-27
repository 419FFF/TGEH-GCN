#include "common.h"

typedef struct Child { u8 pad[0x1C]; u8 active; } Child;
typedef struct Node { struct Node *next; struct Node *prev; Child *child; } Node;
typedef struct Owner { Node *head; u8 pad[0x30]; void *controller; } Owner;
s32 fn_800B3824(Child *child);
s32 fn_8015901C(void *controller);
s32 fn_800B3124(Owner *owner) {
    Node *node;

    for (node = owner->head; node != NULL; node = node->next) {
        Child *child = node->child;
        if (child->active && !fn_800B3824(child)) {
            return 0;
        }
    }
    if (owner->controller != NULL && !fn_8015901C(owner->controller)) {
        return 0;
    }
    return 1;
}
