#include "common.h"

typedef struct Tree {
    int unk0;
    void* unk4;
    int unk8;
    void* unkC;
} Tree;

extern void fn_801634F0(void*);
extern void fn_801634A0(void*);
extern void fn_80169C38(void*);

void fn_80163544(Tree* tree) {
    if (tree->unk0 == 0) {
        if (tree->unk4 != 0) {
            fn_801634F0(tree->unk4);
            fn_801634A0(tree->unk4);
            fn_80169C38(tree->unk4);
        }
        if (tree->unkC != 0) {
            fn_80169C38(tree->unkC);
        }
    }
    fn_80169C38(tree);
}
