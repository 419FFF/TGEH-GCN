#include "common.h"

typedef struct Tree {
    void* root;
    int unk4;
    void* unk8;
} Tree;

extern void fn_80163600(void*);
extern void fn_801635B0(void*);
extern void fn_80169C38(void*);

void fn_80163654(Tree* tree) {
    if (tree->root != 0) {
        fn_80163600(tree->root);
        fn_801635B0(tree->root);
        fn_80169C38(tree->root);
    }
    fn_80169C38(tree->unk8);
    fn_80169C38(tree);
}
