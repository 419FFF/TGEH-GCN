#include "common.h"

extern int lbl_8026CD2C;
extern void *lbl_80249EA0[3];
extern int lbl_80249EC4[3];
extern void fn_801938C4(int);
extern void fn_801938F8(int);
extern void fn_801AA5E8(void *);

void fn_80191E50(void) {
    struct Node { struct Node *next; int unk4; char *obj; } *node;

    while (1) {
        fn_801938C4(lbl_8026CD2C);
        for (node = lbl_80249EA0[0]; node; node = node->next) {
            if (*(int *)(node->obj + 0x138) == 6) {
                break;
            }
        }
        fn_801938F8(lbl_8026CD2C);
        if (!node) {
            break;
        }
        fn_801AA5E8(lbl_80249EC4);
    }
}
