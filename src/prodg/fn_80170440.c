#include "common.h"

typedef struct Node80170440 {
    u8 unk_0[6];
    u16 flags;
    u8 unk_8[4];
    struct Node80170440 *next;
} Node80170440;

typedef struct {
    u8 unk_0[0x20];
    u16 flags;
    u8 unk_22[6];
    Node80170440 *nodes;
} Obj80170440;

void fn_80170440(Obj80170440 *obj, int visible)
{
    Node80170440 *node;

    if (visible)
        obj->flags &= ~1;
    else
        obj->flags |= 1;

    for (node = obj->nodes; node; node = node->next) {
        if (visible)
            node->flags &= ~0x10;
        else
            node->flags |= 0x10;
    }
}
