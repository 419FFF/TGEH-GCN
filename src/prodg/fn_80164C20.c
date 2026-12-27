#include "common.h"

struct Node80164C20 {
    char name[0x40];
    int unk40;
    int unk44;
    int count;
    struct Node80164C20 **children;
    int unk50;
    int unk54;
    struct Node80164C20 *parent;
};
extern struct Node80164C20 *lbl_8026AEF8;
extern void *fn_80169720(int, int, int);
extern void *fn_80169B28(void *, int, int, int);
extern char *fn_801341C8(char *, const char *);
struct Node80164C20 *fn_80164C20(struct Node80164C20 *parent, const char *name, int arg2, int arg3) {
    struct Node80164C20 *node = fn_80169720(sizeof(struct Node80164C20), 1, 1);

    if (parent == 0) {
        if (lbl_8026AEF8 == 0) {
            lbl_8026AEF8 = fn_80169720(sizeof(struct Node80164C20), 1, 1);
            lbl_8026AEF8->unk40 = 0;
            lbl_8026AEF8->unk44 = 0;
            lbl_8026AEF8->unk50 = 0;
            lbl_8026AEF8->unk54 = 0;
            lbl_8026AEF8->count = 0;
            lbl_8026AEF8->children = 0;
            lbl_8026AEF8->parent = 0;
        }
        parent = lbl_8026AEF8;
    }
    if ((parent->count & 0xF) == 0) {
        parent->children = fn_80169B28(parent->children, (parent->count + 0x10) * 4, 1, 1);
    }
    parent->children[parent->count] = node;
    parent->count++;
    fn_801341C8(node->name, name);
    node->unk40 = arg2;
    node->unk44 = arg3;
    node->unk50 = 0;
    node->unk54 = 0;
    node->count = 0;
    node->children = 0;
    node->parent = parent;
    return node;
}
