#include "common.h"

typedef struct Node {
    char pad0[0x6C];
    struct Node* unk6C;
} Node;

typedef struct Tree {
    Node* root;
    s32 unk4;
    void* unk8;
} Tree;

extern s32 fn_801629EC(Node*);
extern void fn_80169C38(void*);


void fn_80163600(Node* node) {
    if (fn_801629EC(node) == 0) {
        fn_80163600(node->unk6C);
        fn_80163600((Node*)((char*)node->unk6C + 0x70));
    } else {
        fn_80169C38(node->unk6C);
    }
}
