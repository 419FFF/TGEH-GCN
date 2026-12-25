#include "common.h"

typedef struct {
    int unk0;
    int unk4;
    char pad8[0x14];
} Ent6F;
typedef struct {
    char pad0[0x10];
    int unk10;
    int unk14;
    char pad18[0x44];
    int unk5C;
} Mat6F;
typedef struct {
    char pad0[0x28];
    Mat6F *mat;
} Part6F;
typedef struct {
    char pad0[8];
    Part6F *part;
} Mesh6F;
typedef struct {
    char pad0[0x2a];
    unsigned short count;
} Model6F;
struct Node6F;
typedef struct Link6F {
    struct Node6F *node;
    int unk4;
    int unk8;
    struct Link6F *next;
} Link6F;
typedef struct Node6F {
    char pad0[0x22];
    unsigned char type;
    char pad23[5];
    Link6F *children;
    char pad2C[0xac];
    Model6F *model;
} Node6F;
extern Ent6F lbl_8023CA28[];
extern int lbl_8026CB4C;
extern Mesh6F *fn_8015FC90(Model6F *, int);

void fn_8006F418(Node6F *node)
{
    Link6F *link;

    if (lbl_8023CA28[node->type].unk4 != 0 && node->type == lbl_8026CB4C) {
        Mesh6F *mesh = fn_8015FC90(node->model, 0);
        if (mesh != 0) {
            mesh->part->mat->unk10 = 1;
            mesh->part->mat->unk14 = 1;
            mesh->part->mat->unk5C = 2;
            node->model->count--;
        }
    }
    for (link = node->children; link != 0; link = link->next) {
        fn_8006F418(link->node);
    }
}
