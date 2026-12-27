#include "common.h"

typedef struct Node Node;

typedef struct NodeLink {
    Node *node;
    u16 unk_0x4;
    u16 flags;
    u32 unk_0x8;
    struct NodeLink *next;
} NodeLink;

struct Node {
    u8 unk_0x0[0x24];
    s32 visitId;
    NodeLink *links;
    u8 unk_0x2C[0xC];
    char *name;
};

extern s32 lbl_8026CBFC;
int fn_80176368(const char *, const char *);

Node *fn_80170358(Node *node, const char *name, int skipFlags) {
    NodeLink *link;
    Node *found;

    if (node->visitId == lbl_8026CBFC) {
        return NULL;
    }
    node->visitId = lbl_8026CBFC;
    if (node->name != NULL && fn_80176368(node->name, name) == 0) {
        return node;
    }
    for (link = node->links; link != NULL; link = link->next) {
        if ((link->flags & skipFlags) == 0) {
            found = fn_80170358(link->node, name, skipFlags);
            if (found != NULL) {
                return found;
            }
        }
    }
    return NULL;
}
