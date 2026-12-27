#include "common.h"

void fn_80169D98(void) {
    extern void *lbl_8026CB40;
    void fn_801938C4(void*);
    void fn_801938F8(void*);
    typedef struct Node { struct Node *next; u32 unk[2]; u32 size; } Node;
    extern Node **lbl_8023C998[];
    u32 i;
    Node *p;
    fn_801938C4(lbl_8026CB40);
    for (i=0;i<32;i++) {
        if (lbl_8023C998[i]) {
            p=lbl_8023C998[i][46];
            if (p && p->next) {
                while ((p=p->next) != 0) {}
            }
        }
    }
    fn_801938F8(lbl_8026CB40);
}
