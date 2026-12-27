#include "common.h"

typedef struct Link {
    void *node;
    int unk4;
    int unk8;
    struct Link *next;
} Link;

typedef struct Node {
    char pad[0x28];
    Link *lists[4];
} Node;

extern void fn_8016F6D8(Node *node);
extern void fn_8016EC94(Node *node, Link *link);

void fn_8016EFA4(Node *node, Node *other) {
    int i;
    Link *link;
    Link *next;

    fn_8016F6D8(node);
    fn_8016F6D8(other);
    for (i = 0; i < 4; i++) {
        for (link = node->lists[i]; link != 0; link = next) {
            next = link->next;
            if (link->node == other) {
                fn_8016EC94(node, link);
            }
        }
    }
}
