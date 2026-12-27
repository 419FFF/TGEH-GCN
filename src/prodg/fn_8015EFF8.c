#include "common.h"

s32 fn_8015EFF8(void) {
    typedef struct Node { struct Node *next; u32 unk; s32 *pool; } Node;
    extern Node *lbl_80232E54[];
    s32 fn_80169CAC(s32);
    s32 size=fn_80169CAC(1);
    Node *n;
    for (n=lbl_80232E54[0];n;n=n->next) size-=n->pool[6];
    return size;
}
