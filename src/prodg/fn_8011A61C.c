#include "common.h"

extern int lbl_8026CB4C;
extern int lbl_8026CBDC;
extern int fn_8015FC90(void *, int);
int fn_8011A61C(void *arg0) {
    typedef struct Node {
        void *obj;
        unsigned short pad4;
        unsigned short flags;
        int pad8;
        struct Node *next;
    } Node;
    typedef struct { char pad[0x2A]; unsigned short count; } Res;
    Node *node;
    char *obj = (char *)arg0;

    if ((*(unsigned short *)(obj + 0xCC) ^ 1) & 1) {
        if (*(unsigned char *)(obj + 0x22) == lbl_8026CB4C) {
            if (!fn_8015FC90(*(Res **)(obj + 0xD8), 0))
                return 0;
            (*(Res **)(obj + 0xD8))->count--;
        } else if (*(unsigned char *)(obj + 0x22) == lbl_8026CBDC) {
            if (!fn_8015FC90(*(Res **)(obj + 0xE4), 0))
                return 0;
            (*(Res **)(obj + 0xE4))->count--;
        }
        for (node = *(Node **)(obj + 0x28); node; node = node->next) {
            if (!(node->flags & 8) && !fn_8011A61C(node->obj))
                return 0;
        }
    }
    return 1;
}
