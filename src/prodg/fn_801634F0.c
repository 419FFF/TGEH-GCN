#include "common.h"

typedef struct Node {
    char pad0[0x34];
    int unk34;
    struct Node* unk38;
} Node;

extern void fn_80169C38(void*);

void fn_801634F0(void* arg) {
    Node* node = arg;
    if (node->unk34 == 0) {
        fn_801634F0(node->unk38);
        fn_801634F0((char*)node->unk38 + 0x40);
    } else {
        fn_80169C38(node->unk38);
    }
}
