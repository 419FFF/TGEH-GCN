#include "common.h"

typedef struct Node {
    struct Node *next;
    void *data;
} Node;

extern Node *lbl_8026C620;
extern int lbl_8026ABEC;
extern int lbl_8026AC58;
extern int lbl_8026AC60;
void fn_80169C38(void *ptr);

void fn_80129750(void) {
    Node *node = lbl_8026C620;

    while (node != 0) {
        Node *next = node->next;
        fn_80169C38(node->data);
        node = next;
    }
    lbl_8026ABEC = 0;
    lbl_8026AC58 = 0;
    lbl_8026AC60 = 0;
}
