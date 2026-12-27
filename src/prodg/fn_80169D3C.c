#include "common.h"

u32 fn_80169D3C(void) {

    typedef struct Node { struct Node *next; u32 unk[2]; u32 size; } Node;
    extern Node **lbl_8023C998[];
    u32 i;
    Node *p;
    u32 max=0;
    for (i=0;i<32;i++) {
        if (lbl_8023C998[i]) {
            for (p=lbl_8023C998[i][46];p;p=p->next) {
                if (p->size>max) max=p->size;
            }
        }
    }
    return max;
}
