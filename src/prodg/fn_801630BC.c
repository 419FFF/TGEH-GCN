#include "common.h"

typedef struct {
    float x, y, z, w;
} Point_801630BC;
typedef struct {
    short idx[4];
} Quad_801630BC;
typedef struct {
    char pad0[0x68];
    short type;
    void *data;
} Node_801630BC;
typedef struct {
    Node_801630BC *head;
    int b;
    int c;
} List_801630BC;
typedef struct Item_801630BC {
    int a;
    int b;
    int node;
} Item_801630BC;
typedef struct {
    int root;
    int count;
    void *nodes;
} Tree_801630BC;
typedef struct {
    int a;
    int faces;
    int count;
    void *verts;
} Mesh_801630BC;

extern void *fn_80169720(int, int, int);
extern void fn_80162A04(Tree_801630BC *, float, float, float);
extern void fn_80162A60(Mesh_801630BC *, float, float, float);
extern void fn_80162948(Tree_801630BC *, Node_801630BC *);
extern void fn_80168888(void *, void *, void *);
extern int fn_80162DAC(void *, void *);
extern void fn_801688B0(void *);
extern void fn_80169C38(void *);
extern Mesh_801630BC *fn_80163788(Tree_801630BC *);
extern void fn_80163654(Tree_801630BC *);
extern void fn_80162EFC(int, int, Quad_801630BC *, unsigned int);

Mesh_801630BC *fn_801630BC(Point_801630BC *points, Quad_801630BC *quads, unsigned int numPoints, unsigned int numQuads, int param)
{
    unsigned int i;
    Tree_801630BC *tree;
    Mesh_801630BC *mesh;
    List_801630BC lists[2];
    int cur;
    int done;
    inline void initLists(List_801630BC *l)
    {
        extern void *fn_80133F68();
        fn_80133F68(l, 0, sizeof(List_801630BC) * 2);
    }

    {
        extern void *fn_80133F68(void *, int, int);
        tree = fn_80169720(sizeof(Tree_801630BC), 1, 0);
        fn_80133F68(tree, 0, sizeof(Tree_801630BC));
    }
    tree->nodes = fn_80169720(numPoints * 0x68, 1, 0);
    tree->count = 0;
    for (i = 0; i < numPoints; i++) {
        fn_80162A04(tree, points[i].x, points[i].y, points[i].z);
    }

    initLists(lists);
    cur = 0;
    for (i = 0; i < numQuads; i++) {
        Node_801630BC *node = fn_80169720(0x70, 1, 1);
        Quad_801630BC *quad = fn_80169720(sizeof(Quad_801630BC), 1, 1);
        quad->idx[0] = quads[i].idx[0];
        quad->idx[1] = quads[i].idx[1];
        quad->idx[2] = quads[i].idx[2];
        quad->idx[3] = quads[i].idx[3];
        node->type = 1;
        node->data = quad;
        fn_80162948(tree, node);
        fn_80168888(&lists[cur], fn_80169720(0xc, 1, 1), node);
    }

    do {
        done = fn_80162DAC(&lists[cur], &lists[1 - cur]);
        cur = 1 - cur;
    } while (done != 1);

    {
        Item_801630BC *item = (Item_801630BC *)lists[cur].head;
        tree->root = item->node;
        fn_801688B0(item);
        fn_80169C38(item);
    }
    mesh = fn_80163788(tree);
    fn_80163654(tree);
    mesh->verts = fn_80169720(numPoints * 0xc, 1, 0);
    mesh->count = 0;
    for (i = 0; i < numPoints; i++) {
        fn_80162A60(mesh, points[i].x, points[i].y, points[i].z);
    }
    fn_80162EFC(mesh->faces, param, quads, numQuads);
    return mesh;
}
