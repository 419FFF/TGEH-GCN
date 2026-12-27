#include "common.h"

s32 fn_800F0434(s32 unused0, s32 unused1, s32 unused2, void **out)
{
    typedef struct Node {
        u8 *object;
        u16 unk4;
        u16 flags;
        u32 unk8;
        struct Node *next;
    } Node;
    typedef struct World {
        u8 pad[0x28];
        Node *list;
    } World;
    extern World *lbl_8021CAC4[];
    extern s32 lbl_8026CB4C;
    s32 n = 0;
    Node *node;

    for (node = lbl_8021CAC4[0]->list; node != 0; node = node->next) {
        if ((node->flags & 0x18) == 0) {
            u8 *object = node->object;

            if (object[0x22] == lbl_8026CB4C) {
                out[n] = object;
                n++;
            }
        }
    }
    return n;
}
