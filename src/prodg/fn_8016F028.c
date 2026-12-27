#include "common.h"

typedef struct {
    f32 m[4][4];
} Mtx_16F028;
typedef struct Node_16F028 {
    void *obj;
    u16 type;
    u16 flags;
    struct Node_16F028 *other;
    struct Node_16F028 *next;
} Node_16F028;
typedef struct {
    Node_16F028 node;
    s32 unk10;
    s32 frame;
    s32 index;
    Mtx_16F028 mtx[2];
} FullNode_16F028;
typedef struct {
    char unk0[0x28];
    Node_16F028 *lists[2];
} Obj_16F028;
extern s32 lbl_8026CBF0;
extern char *fn_80169720(s32, s32, s32);
extern void fn_80186980(Mtx_16F028 *);

static inline void initPose(FullNode_16F028 *full, Mtx_16F028 *first, Mtx_16F028 *second)
{
    s32 r, c;

    full->unk10 = 0;
    full->frame = lbl_8026CBF0;
    full->index = 0;
    if (first != 0) {
        full->mtx[0] = *first;
        full->mtx[1] = *second;
    } else {
        fn_80186980(&full->mtx[0]);
        fn_80186980(&full->mtx[1]);
    }
    full->node.flags = 1;
    for (r = 0; r < 4; r++) {
        for (c = 0; c < 4; c++) {
            if (r == c) {
                if (full->mtx[0].m[r][c] != 1.0f) {
                    full->node.flags = 0;
                }
            } else {
                if (full->mtx[0].m[r][c] != 0.0f) {
                    full->node.flags = 0;
                }
            }
        }
    }
}

void fn_8016F028(Obj_16F028 *a, Obj_16F028 *b, s32 typeA, s32 flagA, s32 typeB, s32 flagB, Mtx_16F028 *first, Mtx_16F028 *second)
{
    Obj_16F028 *owners[2];
    Obj_16F028 *objs[2];
    s32 types[2];
    s32 flags[2];
    Node_16F028 *nodes[2];
    s32 size;
    char *next;
    u32 i;

    owners[0] = a;
    objs[0] = b;
    types[0] = typeA;
    flags[0] = flagA;
    owners[1] = b;
    objs[1] = a;
    types[1] = typeB;
    flags[1] = flagB;

    size = 0;
    for (i = 0; i < 2; i++) {
        if (types[i] == 1) {
            size += sizeof(FullNode_16F028);
        } else {
            size += sizeof(Node_16F028);
        }
    }
    next = fn_80169720(size, 1, 1);
    for (i = 0; i < 2; i++) {
        Node_16F028 *node;

        if (types[i] == 1) {
            FullNode_16F028 *full = (FullNode_16F028 *)next;

            next += sizeof(FullNode_16F028);
            node = &full->node;
            initPose(full, first, second);
        } else {
            node = (Node_16F028 *)next;
            next += sizeof(Node_16F028);
        }
        node->flags |= flags[i];
        node->obj = objs[i];
        node->type = types[i];
        node->next = owners[i]->lists[types[i]];
        owners[i]->lists[types[i]] = node;
        nodes[i] = node;
    }
    nodes[0]->other = nodes[1];
    nodes[1]->other = nodes[0];
}
