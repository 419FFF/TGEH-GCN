#include "common.h"

void fn_801641D0(s16 *key, void *root)
{
    struct Node {
        s16 key[0x1a];
        int leaf;
        struct Node *child;
        int pad3c;
    };
    extern struct Node *lbl_80233E24[];
    extern int lbl_8026AEEC;
    u32 j, count;
    int n;
    inline int above(s16 *a, s16 *b)
    {
        u32 k;

        for (k = 0; k < 0x1a; k++) {
            if (a[k] > b[k]) {
                break;
            }
        }
        return k == 0x1a;
    }

    lbl_80233E24[0] = (struct Node *)root;
    n = 0;
    count = 1;
    for (j = 0; j < count; j++) {
        struct Node *node = lbl_80233E24[j];

        if (above(key, node->key)) {
            if (node->leaf) {
                lbl_80233E24[n++] = node;
            } else {
                lbl_80233E24[count++] = node->child;
                lbl_80233E24[count++] = node->child + 1;
            }
        }
    }
    lbl_8026AEEC = n;
}
