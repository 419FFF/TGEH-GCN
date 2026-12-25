#include "common.h"

typedef struct Node801632E8 {
    u8 pad0[0x34];
    s32 leaf;
    struct Node801632E8 *children;
    u8 pad3C[4];
} Node801632E8;

void fn_801632E8(void *arg0, void *arg1) {
    extern Node801632E8 *fn_801653A8(void *);
    Node801632E8 *node = arg1;

    if (node->leaf == 0) {
        node->children = fn_801653A8(arg0);
        fn_801632E8(arg0, node->children);
        fn_801632E8(arg0, node->children + 1);
    }
}
