#include "common.h"

typedef struct Vec3 {
    float x, y, z;
} Vec3;

typedef struct Node Node;

typedef struct Link {
    Node *node;
    unsigned short unk4;
    unsigned short flags;
    int unk8;
    struct Link *next;
} Link;

struct Node {
    Vec3 center;
    int unkC;
    Vec3 extent;
    int unk1C;
    unsigned short flags;
    unsigned char type;
    unsigned char unk23;
    int frame;
    Link *children;
    int unk2C;
    Link *refs;
};

typedef struct {
    float m[4][4];
} Mtx44;

typedef struct {
    float m[3][4];
    Vec3 pos;
} Xform;

typedef struct {
    Vec3 normal;
    float d;
} Plane;

typedef struct {
    int unk0;
    void (*draw)(Node *, void *, int);
    void (*post)(Node *);
    int unkC[4];
} NodeClass;

typedef struct {
    int unk0;
    int unk4;
    int visited;
    int unkC;
    int hidden;
    int culled;
} DrawStats;

extern int lbl_8026CBFC;
extern int lbl_8026CB94;
extern int lbl_8026CB7C;
extern DrawStats lbl_8023EC1C;
extern NodeClass lbl_8023CA28[];
extern char lbl_8023E2F0[];
extern void fn_80171A7C(Node *, Mtx44 *);
extern int fn_801683C4(Node *);
extern void fn_80168428(int);
extern int fn_8016DD9C(Node *, void *, unsigned int, unsigned int *, Plane *);
extern void fn_80186E18(Xform *, void *, void *);
extern void fn_80186FB0(Plane *, Plane *, Xform *);
extern float fn_80185FEC(void *, void *);
extern float fn_8018566C(float);

static inline int IsNotHidden(Node *node)
{
    return !(node->flags & 1);
}

static inline int BoxInPlanes(Node *node, void *mtx, unsigned int count, unsigned int *counts, Plane *planes)
{
    Plane plane;
    Xform view;
    unsigned int i;
    unsigned int j;
    int k;
    float x, y, z;
    float r;

    fn_80186E18(&view, lbl_8023E2F0, mtx);
    k = 0;
    for (i = 0; i < count; i++) {
        for (j = 0; j < counts[i]; j++) {
            fn_80186FB0(&plane, &planes[k], &view);
            plane.d = planes[k].d - fn_80185FEC(&view.pos, &plane);
            x = fn_8018566C(plane.normal.x);
            y = fn_8018566C(plane.normal.y);
            z = fn_8018566C(plane.normal.z);
            r = node->extent.x * x + node->extent.y * y + node->extent.z * z;
            if (r - (fn_80185FEC(node, &plane) + plane.d) < 0.0f) {
                return 0;
            }
            k++;
        }
    }
    return 1;
}

static inline NodeClass *ClassOf(Node *node)
{
    return &lbl_8023CA28[node->type];
}

int fn_80171CE0(Node *node, Node **list, int n, unsigned int count, unsigned int *counts, Plane *planes, void *matrix)
{
    Mtx44 local;
    void *mtx;
    int saved;
    Link *link;

    if (node->frame == lbl_8026CBFC) {
        return n;
    }
    node->frame = lbl_8026CBFC;
    if (matrix) {
        mtx = matrix;
    } else {
        fn_80171A7C(node, &local);
        mtx = &local;
    }
    saved = fn_801683C4(node);
    if (node->flags & 0x201) {
        lbl_8023EC1C.hidden++;
    } else {
        lbl_8023EC1C.visited++;
        if (lbl_8023CA28[node->type].draw) {
            if (lbl_8026CB94 == 0 && (node->flags & 0x804)) {
                if (node->flags & 0x800) {
                    if (!fn_8016DD9C(node, mtx, count, counts, planes)) {
                        lbl_8023EC1C.culled++;
                        goto skip;
                    }
                } else {
                    if (!BoxInPlanes(node, mtx, count, counts, planes)) {
                        lbl_8023EC1C.culled++;
                        goto skip;
                    }
                }
            }
            ClassOf(node)->draw(node, mtx, 0);
        }
    }
skip:
    for (link = node->refs; link; link = link->next) {
        if (!(link->flags & 0x10)) {
            Node *child = link->node;
            if (IsNotHidden(child) && child->type == lbl_8026CB7C) {
                list[n++] = child;
            }
        }
    }
    for (link = node->children; link; link = link->next) {
        if (!(link->flags & 0x10)) {
            if (link->flags & 1) {
                n = fn_80171CE0(link->node, list, n, count, counts, planes, mtx);
            } else {
                n = fn_80171CE0(link->node, list, n, count, counts, planes, 0);
            }
        }
    }
    fn_80168428(saved);
    if (lbl_8023CA28[node->type].post) {
        ClassOf(node)->post(node);
    }
    return n;
}
