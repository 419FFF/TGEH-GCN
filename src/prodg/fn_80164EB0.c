#include "common.h"

typedef struct Node164EB0 {
    char pad0[0x48];
    int childCount;
    struct Node164EB0 **children;
    int itemCount;
    void **items;
    struct Node164EB0 *parent;
} Node164EB0;
extern Node164EB0 *lbl_8026AEF8;
extern void fn_80169C38(void *);

void fn_80164EB0(Node164EB0 *node) {
    Node164EB0 *parent;
    int i;

    while (node->childCount > 0) {
        fn_80164EB0(node->children[0]);
    }
    fn_80169C38(node->children);
    for (i = 0; i < node->itemCount; i++) {
        fn_80169C38(node->items[i]);
    }
    fn_80169C38(node->items);
    parent = node->parent;
    for (i = 0; i < parent->childCount; i++) {
        if (parent->children[i] == node) {
            for (i++; i < parent->childCount; i++) {
                parent->children[i - 1] = parent->children[i];
            }
            parent->childCount--;
            break;
        }
    }
    fn_80169C38(node);
    if (lbl_8026AEF8->childCount == 0) {
        fn_80169C38(lbl_8026AEF8->children);
        fn_80169C38(lbl_8026AEF8);
        lbl_8026AEF8 = 0;
    }
}
