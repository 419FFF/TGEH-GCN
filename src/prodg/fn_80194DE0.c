#include "common.h"

void fn_80194DE0(u16 *indices, s32 numTris, void *mesh, s32 numVerts)
{
    typedef struct {
        u16 v0;
        u16 v1;
        u16 count;
        u16 used;
        u16 cap;
        s32 *tris;
        s32 *sides;
        u8 *flip;
    } Edge;
    typedef struct Node {
        s32 edge;
        struct Node *next;
    } Node;
    typedef struct {
        Edge *edges;
        s32 *triEdges;
        u8 *triFlip;
        u8 *marks;
        s32 numEdges;
        s32 numTris;
    } Mesh;
    void *fn_80169720(s32, s32, s32);
    void *fn_80169B28(void *, s32, s32, s32);
    void fn_80169C38(void *);
    void fn_80133F68(void *, s32, s32);
    Mesh *out = mesh;
    Node **hash;
    Node *node;
    s32 i;
    s32 j;

    out->numTris = numTris;
    out->edges = fn_80169720(numTris * 0x48, 1, 1);
    out->triEdges = fn_80169720(numTris * 0xC, 1, 1);
    out->triFlip = fn_80169720(numTris * 3, 1, 1);
    hash = fn_80169720(numVerts * 4, 1, 1);
    fn_80133F68(hash, 0, numVerts * 4);
    out->numEdges = 0;

    for (i = 0; i < numTris; i++) {
        for (j = 0; j < 3; j++) {
            for (node = hash[indices[i * 3 + j]]; node != 0; node = node->next) {
                if (out->edges[node->edge].v1 == indices[i * 3 + (j + 1) % 3]) {
                    break;
                }
            }
            if (node == 0) {
                for (node = hash[indices[i * 3 + (j + 1) % 3]]; node != 0; node = node->next) {
                    if (out->edges[node->edge].v1 == indices[i * 3 + j]) {
                        break;
                    }
                }
            }
            if (node == 0) {
                Edge *e = &out->edges[out->numEdges];

                node = fn_80169720(8, 1, 1);
                node->edge = out->numEdges;
                node->next = hash[indices[i * 3 + j]];
                hash[indices[i * 3 + j]] = node;
                out->triEdges[i * 3 + j] = out->numEdges;
                out->triFlip[i * 3 + j] = 0;
                e->v0 = indices[i * 3 + j];
                e->v1 = indices[i * 3 + (j + 1) % 3];
                e->count = 1;
                e->used = 1;
                e->cap = 6;
                e->tris = fn_80169720(0x18, 1, 1);
                e->sides = fn_80169720(0x18, 1, 1);
                e->flip = fn_80169720(6, 1, 1);
                e->tris[0] = i;
                e->sides[0] = j;
                e->flip[0] = 0;
                out->numEdges++;
            } else {
                Edge *e = &out->edges[node->edge];

                if (e->used == e->cap) {
                    e->cap += 6;
                    e->tris = fn_80169B28(e->tris, e->cap * 4, 1, 1);
                    e->sides = fn_80169B28(e->sides, e->cap * 4, 1, 1);
                    e->flip = fn_80169B28(e->flip, e->cap, 1, 1);
                }
                out->triEdges[i * 3 + j] = node->edge;
                out->triFlip[i * 3 + j] = out->edges[node->edge].v0 == indices[i * 3 + j] ? 0 : 1;
                e->tris[e->used] = i;
                e->sides[e->used] = j;
                e->flip[e->used] = out->edges[node->edge].v0 == indices[i * 3 + j] ? 0 : 1;
                e->used++;
                e->count++;
            }
        }
    }

    out->edges = fn_80169B28(out->edges, out->numEdges * 0x18, 1, 1);
    out->marks = fn_80169720(out->numTris, 1, 1);
    fn_80133F68(out->marks, 0, out->numTris);

    for (i = 0; i < numVerts; i++) {
        while (hash[i] != 0) {
            node = hash[i];
            hash[i] = node->next;
            fn_80169C38(node);
        }
    }
    fn_80169C38(hash);
}
